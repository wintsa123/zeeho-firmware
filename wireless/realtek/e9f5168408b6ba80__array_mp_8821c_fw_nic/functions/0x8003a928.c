// 功能：按 0x80208368 的状态通过七项表选择标志组合，更新 0x80208369 至 0x8020836d。
// 名称：FUN_8003a928
// 地址：0x8003a928
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x8010a928。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_8003a928(void)

{
  bRam80208368 = bRam80203099 & 0x1f;
  uRam8020836d = 0;
  uRam8020836b = 0;
  switch(bRam80208368) {
  case 1:
    uRam8020836c = 1;
    uRam8020836a = 1;
    uRam8020836d = 0;
    break;
  case 2:
    uRam80208369 = 1;
    uRam8020836a = 1;
    uRam8020836b = 0;
    uRam8020836c = 1;
    uRam8020836d = 1;
    return;
  case 3:
    uRam80208369 = 1;
    uRam8020836a = 0;
    uRam8020836b = 0;
    uRam8020836c = 0;
    uRam8020836d = 0;
    return;
  case 4:
    uRam8020836c = 0;
    uRam8020836d = 1;
    uRam8020836a = 0;
    break;
  case 5:
  case 6:
    uRam80208369 = 0;
    uRam8020836a = 2;
    uRam8020836b = 0;
    uRam8020836c = 1;
    uRam8020836d = 0;
    return;
  case 7:
    uRam80208369 = 1;
    uRam8020836a = 0;
    uRam8020836b = 0;
    uRam8020836c = 1;
    uRam8020836d = 1;
    return;
  default:
    uRam8020836c = 1;
    uRam8020836a = 0;
  }
  uRam80208369 = 1;
  return;
}
