// 功能：按五项索引选择半字来源并检查掩码，满足条件时通过 0x802072b0 配置 0x154 并设置状态位 1。
// 名称：FUN_80101418
// 地址：0x80101418
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80031418。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_80101418(undefined1 param_1)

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
    goto LAB_80031472;
  }
  uVar2 = (uint)*puVar1;
LAB_80031472:
  if ((uVar2 & 0xc000) == 0) {
    bRam80204545 = bRam80204545 & 0xfc;
    return;
  }
  if ((uVar2 & 0x4000) == 0) {
    bRam80204545 = bRam80204545 & 0xfe;
  }
  else {
    if ((bRam8020453c & 0x7f) == 2) {
      if ((bRam8020453f & 1) != 0) {
        if ((bRam8020453d & 0xf0) == 0x10) {
          bRam80204545 = bRam80204545 | 4;
          FUN_80104908(1,0);
        }
        goto LAB_8003153a;
      }
    }
    else if ((bRam8020453d & 0xf0) == 0x20) {
      bRam80204545 = bRam80204545 | 1;
      FUN_801039a8(param_1);
      goto LAB_8003153a;
    }
    bRam80204545 = bRam80204545 | 1;
    (*pcRam80207434)();
  }
LAB_8003153a:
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
