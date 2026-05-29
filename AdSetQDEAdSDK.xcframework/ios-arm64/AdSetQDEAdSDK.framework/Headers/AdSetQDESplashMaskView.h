//
//  AdSetQDESplashMaskView.h
//  AdSetQDEAdSDK
//
//  Created by Lurich on 2024/1/3.
//

#import <UIKit/UIKit.h>
#import <AdSetQDEAdSDK/AdSetQDEAdSDK.h>

NS_ASSUME_NONNULL_BEGIN


@protocol AdSetQDESplashMaskDelegate <NSObject>

@optional
- (void)iphoneSlideBegan:(CGRect)frame;
- (void)iphoneMotionBegan:(CGRect)frame;

@end

@interface AdSetQDESplashMaskView : UIView

@property (nonatomic, weak) AdSetQDELaunchView *launchView;
@property (nonatomic, weak) AdSetQDESkipAdButton *skipButton;

@property (nonatomic, weak) id<AdSetQDESplashMaskDelegate> delegate;

/// 1 : 有bottomView   0 ：无bottomView
@property (nonatomic, assign) NSInteger type;

@property (nonatomic, assign) NSInteger sensitivity;
/// 0: 正常 1: 大 2: 超大
@property (nonatomic, assign) NSInteger scale_type;
/// 6: 遮罩 7: 半圆
@property (nonatomic, assign) NSInteger style_type;

- (void)addClickAreaWithView:(UIView *)bottomView restrictedClick:(BOOL)isRes;

@end

NS_ASSUME_NONNULL_END
