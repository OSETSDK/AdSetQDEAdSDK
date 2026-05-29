//
//  AdSetQDENativeAdRenderProtocol.h
//  AdSetQDEAdSDK
//
//  Created by Lurich on 2024/4/16.
//

#import <Foundation/Foundation.h>
#import <UIKit/UIKit.h>

typedef enum {
    AdSetQDETemplateExpressNativeNormalTheme = 0,     // 默认 普通主题 （一般为背景色透明，按照联盟后台配置）
    AdSetQDETemplateExpressNativeDarkTheme = 1,       // 黑模式
    AdSetQDETemplateExpressNativeLightTheme = 2       // 白模式
} AdSetQDETemplateExpressNativeTheme;

/**
 *  视频播放器状态
 *
 *  播放器只可能处于以下状态中的一种
 */
typedef NS_ENUM(NSUInteger, AdSetQDEMediaPlayerStatus) {
    AdSetQDEMediaPlayerStatusInitial      = 0,    // 初始状态
    AdSetQDEMediaPlayerStatusLoading      = 1,    // 加载中
    AdSetQDEMediaPlayerStatusStarted      = 2,    // 开始播放
    AdSetQDEMediaPlayerStatusPaused       = 3,    // 用户行为导致暂停
    AdSetQDEMediaPlayerStatusError        = 4,    // 播放出错
    AdSetQDEMediaPlayerStatusStoped       = 5,    // 播放停止
    AdSetQDEMediaPlayerStatusPlaying      = 6,    // 播放中
    AdSetQDEMediaPlayerStatusWillStart    = 10,   // 即将播放
};

@protocol AdSetQDENativeAdRenderProtocol <NSObject>

// 广告主视图
- (UIView *)mainAdView;
// 广告图
- (UIImageView *)mainImageView;
// 可点击view的数组
- (NSArray *)clickViewArray;

@optional

// 广告主名称
- (UILabel *)advertiserLabel;
// 广告标题
- (UILabel *)titleLabel;
// 广告内容
- (UILabel *)contentLabel;
// 广告按钮
- (UILabel *)actionTextLabel;
// 广告评分
- (UILabel *)ratingLabel;
// 广告icon
- (UIImageView *)iconImageView;
// 广告logo
- (UIImageView *)logoImageView;
// 广告视频view
- (UIView *)mediaView;

@end
