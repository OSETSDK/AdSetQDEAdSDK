//
//  AdSetQDEVideoConfig.h
//  AdSetQDEAdSDK
//
//  Created by lurich on 2021/10/27.
//

#import <Foundation/Foundation.h>
#import "AdSetQDEFeedAdData.h"

/// 视频声音控制宏
#define AdSetQDEAdSDKVideoMuteEnable      @"AdSetQDEAdSDKVideoMuteEnable"
/// 视频播放控制宏
#define AdSetQDEAdSDKVideoPlayEnable      @"AdSetQDEAdSDKVideoPlayEnable"
/// 获取 BOOL 值的Key
#define AdSetQDEAdSDKVideoEnableSwitchKey @"AdSetQDEAdSDKVideoEnableSwitchKey"


/// 释放指定播放器的Key（广告类请求ID）
#define AdSetQDEAdSDKVideoFreePlayerKey   @"AdSetQDEAdSDKVideoFreePlayerKey"
/// 释放视频播放器
#define AdSetQDEAdSDKVideoFreePlayerName  @"AdSetQDEAdSDKVideoFreePlayerName"

typedef NS_ENUM(NSInteger, AdSetQDEVideoAutoPlayPolicy) {
    AdSetQDEVideoAutoPlayPolicyWIFI   = 0, // WIFI 下自动播放
    AdSetQDEVideoAutoPlayPolicyAlways = 1, // 总是自动播放，无论网络条件
    AdSetQDEVideoAutoPlayPolicyNever  = 2, // 从不自动播放，无论网络条件
};

typedef enum : NSUInteger {
    AdSetQDEVideoStatusNull,      //url无效
    AdSetQDEVideoStatusLocation,  //本地已缓存
    AdSetQDEVideoStatusPreload,   //待缓存
} AdSetQDEVideoCacheStatus;

NS_ASSUME_NONNULL_BEGIN

@interface AdSetQDEVideoConfig : NSObject

/**
 *  视频自动播放策略，默认 AdSetQDEVideoAutoPlayPolicyAlways,
 *  选择 AdSetQDEVideoAutoPlayPolicyNever 策略时，需要开发者手动控制视频播放/暂停
 *
 *  播放控制 AdSetQDEAdSDKVideoPlayEnable  YES：播放； NO：暂停
 *  [[NSNotificationCenter defaultCenter] postNotificationName:AdSetQDEAdSDKVideoPlayEnable object:nil userInfo:@{AdSetQDEAdSDKVideoEnableSwitchKey:@(status)}];
 */
@property (nonatomic, assign) AdSetQDEVideoAutoPlayPolicy autoPlayPolicy;

/**
 *  自动播放时，是否静音。默认 YES。loadAd 前设置。
 *
 *  声音实时控制 AdSetQDEAdSDKVideoMuteEnable  YES：静音； NO：有声
 *  [[NSNotificationCenter defaultCenter] postNotificationName:AdSetQDEAdSDKVideoMuteEnable object:nil userInfo:@{AdSetQDEAdSDKVideoEnableSwitchKey:@(status)}];
 */
@property (nonatomic, assign) BOOL videoMuted;

/**
 *  由SDK控制视频是否静音。 默认NO
 * */
@property (nonatomic, assign) BOOL isVideoMutedConfig;

/**
 *  是否循环播放视频广告，默认YES
 * */
@property (nonatomic, assign) BOOL replay;

/**
 *  sdk渲染全屏视频
 * */
-(void) renderFullScreenVideoWithUrl: (AdSetQDEFeedAdData *) adData completeBlock: (void(^)(BOOL result)) completeBlock;

@end

NS_ASSUME_NONNULL_END
