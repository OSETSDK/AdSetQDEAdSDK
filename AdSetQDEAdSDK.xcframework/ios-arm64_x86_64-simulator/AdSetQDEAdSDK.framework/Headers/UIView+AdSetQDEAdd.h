//
//  UIView+AdSetQDEAdd.h
//  TestAdA
//
//  Created by lurich on 2021/4/12.
//  Copyright © 2021 . All rights reserved.
//

#import <UIKit/UIKit.h>

typedef struct AdSetQDELayoutAnchor {
    NSLayoutYAxisAnchor *top;
    NSLayoutXAxisAnchor *left;
    NSLayoutYAxisAnchor *bottom;
    NSLayoutXAxisAnchor *right;
} AdSetQDELayoutAnchor;

@interface UIView (AdSetQDEAdd)

@property (assign, nonatomic) CGFloat adsetqde_x;
@property (assign, nonatomic) CGFloat adsetqde_y;
@property (assign, nonatomic, readonly) CGFloat adsetqde_midX;
@property (assign, nonatomic, readonly) CGFloat adsetqde_midY;
@property (assign, nonatomic, readonly) CGFloat adsetqde_maxX;
@property (assign, nonatomic, readonly) CGFloat adsetqde_maxY;
@property (assign, nonatomic) CGFloat adsetqde_width;
@property (assign, nonatomic) CGFloat adsetqde_height;
@property (assign, nonatomic) CGFloat adsetqde_centerX;
@property (assign, nonatomic) CGFloat adsetqde_centerY;
@property (assign, nonatomic) CGSize  adsetqde_size;
@property (assign, nonatomic) CGPoint adsetqde_origin;

- (void)adsetqde_fillSuperView;
- (void)adsetqde_anchorWithView:(UIView *)supview Padding:(UIEdgeInsets)padding;
- (void)adsetqde_anchorWithTop:(NSLayoutYAxisAnchor *)top Left:(NSLayoutXAxisAnchor *)left Bottom:(NSLayoutYAxisAnchor *)bottom Right:(NSLayoutXAxisAnchor *)right;
- (void)adsetqde_anchorWithTop:(NSLayoutYAxisAnchor *)top Left:(NSLayoutXAxisAnchor *)left Bottom:(NSLayoutYAxisAnchor *)bottom Right:(NSLayoutXAxisAnchor *)right Padding:(UIEdgeInsets)padding;
- (void)adsetqde_anchorWithTop:(NSLayoutYAxisAnchor *)top Left:(NSLayoutXAxisAnchor *)left Bottom:(NSLayoutYAxisAnchor *)bottom Right:(NSLayoutXAxisAnchor *)right Padding:(UIEdgeInsets)padding Size:(CGSize)size;
- (void)adsetqde_anchorWithTop:(NSLayoutYAxisAnchor *)top Left:(NSLayoutXAxisAnchor *)left Bottom:(NSLayoutYAxisAnchor *)bottom Right:(NSLayoutXAxisAnchor *)right Padding:(UIEdgeInsets)padding Ratio:(CGFloat)ratio;
- (void)adsetqde_anchorWithSize:(CGSize)size;
- (void)adsetqde_anchorWithLessThanSize:(CGSize)size;
- (void)adsetqde_anchorWithGreaterThanSize:(CGSize)size;
- (void)adsetqde_anchorAnimateChangeWithX:(NSLayoutXAxisAnchor *)centerX Y:(NSLayoutYAxisAnchor *)centerY;
- (void)adsetqde_anchorGreaterThanWithTop:(NSLayoutYAxisAnchor *)top Left:(NSLayoutXAxisAnchor *)left Bottom:(NSLayoutYAxisAnchor *)bottom Right:(NSLayoutXAxisAnchor *)right Padding:(UIEdgeInsets)padding;
- (void)adsetqde_anchorLessThanWithTop:(NSLayoutYAxisAnchor *)top Left:(NSLayoutXAxisAnchor *)left Bottom:(NSLayoutYAxisAnchor *)bottom Right:(NSLayoutXAxisAnchor *)right Padding:(UIEdgeInsets)padding;
- (void)adsetqde_anchorWithMultiplier:(CGFloat)multiplier;
- (void)adsetqde_anchorWithCenterX:(NSLayoutXAxisAnchor *)centerX CenterY:(NSLayoutYAxisAnchor *)centerY Constant:(CGFloat)constant;
/** 获取当前View的控制器对象 */
- (UIViewController *)adsetqde_getCurrentViewController;
// 判断View是否显示在屏幕上
- (BOOL)adsetqde_isDisplayedInScreen;
- (BOOL)isViewCompletelyCoveredBySampling;

@end
