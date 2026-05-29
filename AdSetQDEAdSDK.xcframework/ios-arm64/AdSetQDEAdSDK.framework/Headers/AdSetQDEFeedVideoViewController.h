//
//  AdSetQDEFeedVideoViewController.h
//  AdSetQDEAdSDKAdapter
//
//  Created by YJoo on 2025/7/10.
//

#import <UIKit/UIKit.h>
#import "AdSetQDEFeedAdData.h"
#import "AdSetQDEAdSourcesModel.h"

NS_ASSUME_NONNULL_BEGIN

@protocol AdSetQDEFeedVideoPlayDelegate <NSObject>

@optional

/**
激励视频广告点击下载
 */
- (void)feedAdClick;

/**
激励视频达到激励条件
 */
- (void)feedAdRewardEffective;

/**
激励视频广告已经关闭
 */
- (void)feedAdShowFinish;

@end

@interface AdSetQDEFeedVideoViewController : UIViewController

@property (nonatomic, weak) id<AdSetQDEFeedVideoPlayDelegate> delegate;
@property (nonatomic, strong) AdSetQDEAdSourcesModel *baseModel;
@property (nonatomic, strong) AdSetQDEFeedAdData *adData;  //广告数据

@property (nonatomic, strong) UIButton *backAppBtn;
@property (nonatomic, strong) UIView *appView;
@property (nonatomic, strong) UIView *mediaView;
@property (nonatomic, assign) CGFloat mediaDuration;
@property (nonatomic, assign) BOOL muted; //是否静音

@end

NS_ASSUME_NONNULL_END
