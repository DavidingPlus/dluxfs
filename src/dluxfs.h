/**
 * @file dluxfs.h
 * @author DavidingPlus (davidingplus@qq.com)
 * @brief dluxfs 公共接口。
 *
 * Copyright (c) 2026 电子科技大学 刘治学
 */

#ifndef DLUXFS_H
#define DLUXFS_H

#include "globalmacros.h"


DLUXFS_NAMESPACE_BEGIN(dluxfs)

/**
 * @brief 返回当前链接的 dluxfs 库版本号。
 */
const char *version() noexcept;


DLUXFS_NAMESPACE_END


#endif
