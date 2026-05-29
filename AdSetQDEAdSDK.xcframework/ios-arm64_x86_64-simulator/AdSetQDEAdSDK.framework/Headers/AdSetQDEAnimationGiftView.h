//
//  AdSetQDEAnimationGiftView.h
//  AdSetQDEAdSDK
//
//  Created by Lurich on 2023/5/10.
//

#import <UIKit/UIKit.h>

NS_ASSUME_NONNULL_BEGIN

@protocol AdSetQDEAnimationGiftDelegate <NSObject>

- (void)adImageClick:(UITapGestureRecognizer *)tap;

@end

@interface AdSetQDEAnimationGiftView : UIView

+ (instancetype)createWithDegate:(nullable id<AdSetQDEAnimationGiftDelegate>)delegate;
@property (nonatomic, strong) NSMutableArray *animationViewArray;

- (void)startAnimationWithGesView:(nullable UIView *)gesView;

@end

NS_ASSUME_NONNULL_END
