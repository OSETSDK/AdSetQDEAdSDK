//
//  AdSetQDESplashHitTestView.h
//  AdSetQDEAdSDK
//
//  Created by Lurich on 2023/5/30.
//

#import <UIKit/UIKit.h>
#import <AdSetQDEAdSDK/AdSetQDEAdSDK.h>

//NS_ASSUME_NONNULL_BEGIN

@interface AdSetQDESplashHitTestView : UIView

@property (nonatomic, weak) AdSetQDELaunchView *launchView;
@property (nonatomic, weak) AdSetQDESkipAdButton *skipButton;

@property (nonatomic) CGRect tipFrame;
@property (nonatomic, assign) BOOL frameSet;

- (void)addClickAreaWithView:(UIView *)bottomView restrictedClick:(BOOL)isRes;
- (void)startAnimation;

@end

//NS_ASSUME_NONNULL_END
