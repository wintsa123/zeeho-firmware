// 功能：依据 0x80208294 选择七项状态分支，更新其后相邻的标志字节。
// 名称：FUN_80032884
// 地址：0x80032884
// 组件：array_mp_8821c_fw_spic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80102884。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_80032884(void)

{
  bRam80208294 = bRam80203099 & 0x1f;
  uRam80208299 = 0;
  uRam80208297 = 0;
  switch(bRam80208294) {
  case 1:
    uRam80208298 = 1;
    uRam80208296 = 1;
    uRam80208299 = 0;
    break;
  case 2:
    uRam80208295 = 1;
    uRam80208296 = 1;
    uRam80208297 = 0;
    uRam80208298 = 1;
    uRam80208299 = 1;
    return;
  case 3:
    uRam80208295 = 1;
    uRam80208296 = 0;
    uRam80208297 = 0;
    uRam80208298 = 0;
    uRam80208299 = 0;
    return;
  case 4:
    uRam80208298 = 0;
    uRam80208299 = 1;
    uRam80208296 = 0;
    break;
  case 5:
  case 6:
    uRam80208295 = 0;
    uRam80208296 = 2;
    uRam80208297 = 0;
    uRam80208298 = 1;
    uRam80208299 = 0;
    return;
  case 7:
    uRam80208295 = 1;
    uRam80208296 = 0;
    uRam80208297 = 0;
    uRam80208298 = 1;
    uRam80208299 = 1;
    return;
  default:
    uRam80208298 = 1;
    uRam80208296 = 0;
  }
  uRam80208295 = 1;
  return;
}
