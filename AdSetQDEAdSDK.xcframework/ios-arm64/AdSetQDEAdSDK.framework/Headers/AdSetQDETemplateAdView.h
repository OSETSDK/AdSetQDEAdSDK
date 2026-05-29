//
//  AdSetQDETemplateAdView.h
//  AdSetQDEAdSDK
//
//  Created by Lurich on 2023/7/24.
//

#import <UIKit/UIKit.h>
#import <AdSetQDEAdSDK/AdSetQDEFeedAdData.h>
#import <AdSetQDEAdSDK/AdSetQDENativeAdRenderProtocol.h>

@interface AdSetQDETemplateAdView : UIView <AdSetQDENativeAdRenderProtocol>

@property (nonatomic, strong) UIImageView *adImageView;

- (instancetype)initWithFrame:(CGRect)frame Model:(AdSetQDEFeedAdData *)model Style:(AdSetQDETemplateStyleOptions)style LRMargin:(CGFloat)left_right_margin TBMargin:(CGFloat)top_bottom_margin;

@end
