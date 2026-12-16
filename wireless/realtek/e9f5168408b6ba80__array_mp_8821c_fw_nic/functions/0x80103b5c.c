// 功能：按索引选择五组读数来源，检查状态位，再根据结果决定是否设置 0x154 对应的控制参数。
// 名称：FUN_80103b5c
// 地址：0x80103b5c
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80033b5c。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_80103b5c(undefined1 param_1)

{
  ushort *puVar1;
  uint uVar2;

  uVar2 = 0;
  switch(param_1) {
  case 0:
    puVar1 = puRam8003e37c;
    break;
  case 1:
    puVar1 = puRam8003e380;
    break;
  case 2:
    puVar1 = puRam8003e384;
    break;
  case 3:
    puVar1 = puRam8003e388;
    break;
  case 4:
    puVar1 = puRam8003e38c;
    break;
  default:
    goto LAB_80033bb6;
  }
  uVar2 = (uint)*puVar1;
LAB_80033bb6:
  if ((uVar2 & 0xc000) == 0) {
    bRam80204545 = bRam80204545 & 0xf8;
    FUN_801031e8(param_1);
    return;
  }
  if ((uVar2 & 0x4000) == 0) {
    bRam80204545 = bRam80204545 & 0xfa;
    goto LAB_80033c8e;
  }
  if ((bRam8020453c & 0x7f) == 1) {
    if ((bRam8020453d & 0xf0) == 0x20) {
      bRam80204545 = bRam80204545 | 1;
      FUN_801039a8(param_1);
      goto LAB_80033c8e;
    }
  }
  else {
    if ((bRam8020453c & 0x7f) != 2) goto LAB_80033c8e;
    if ((bRam8020453f & 1) != 0) {
      if ((bRam8020453d & 0xf0) == 0x10) {
        bRam80204545 = bRam80204545 | 4;
        FUN_80104908(1,0);
      }
      goto LAB_80033c8e;
    }
  }
  bRam80204545 = bRam80204545 | 1;
  (*pcRam80207434)();
LAB_80033c8e:
  if (uVar2 >> 0xf == 0) {
    bRam80204545 = bRam80204545 & 0xfd;
  }
  else {
    bRam80204545 = bRam80204545 | 2;
    (*pcRam802072b0)(0x154,0,uRam802045ad);
    bRam80204541 = bRam80204541 | 2;
  }
  return;
}
