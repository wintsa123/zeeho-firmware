// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_80102b0c、FUN_80100db8、FUN_80102af8、FUN_80100aac、FUN_8010502c，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_80100f28
// 地址：0x80100f28
// 组件：array_mp_8821c_fw_spic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80030f28。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
undefined4 FUN_80100f28(void)

{
  uchar uVar1;
  undefined1 uVar2;
  undefined3 extraout_var;
  int iVar3;
  int iVar4;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined1 auStack_24 [24];

  uStack_2c = uRam800370fc;
  uStack_28 = uRam80037100;
  FUN_80102b0c(auStack_24,0x800370ec,0x10);
  uStack_30 = uRam800370e8;
  uVar1 = FUN_80100db8();
  iVar4 = CONCAT31(extraout_var,uVar1) * 0x200;
  FUN_80102af8((undefined1 *)(iVar4 + -0x7fdf7b64),0,0x200);
  if (((cRam802088a5 == '\0') && (iVar3 = FUN_80100aac(0x802088d0), iVar3 != 1)) ||
     ((bRam802088d0 & 2) == 0)) {
    uVar2 = 5;
  }
  else {
    uVar2 = 0;
  }
  *(undefined1 *)(iVar4 + -0x7fdf7b64) = uVar2;
  *(undefined1 *)(iVar4 + -0x7fdf7b63) = 0x80;
  *(undefined1 *)(iVar4 + -0x7fdf7b61) = 1;
  *(undefined1 *)(iVar4 + -0x7fdf7b60) = 0x1f;
  FUN_80102b0c(iVar4 + -0x7fdf7b5c,&uStack_2c,8);
  FUN_80102b0c(iVar4 + -0x7fdf7b54,auStack_24,0x10);
  FUN_80102b0c(iVar4 + -0x7fdf7b44,&uStack_30,4);
  FUN_8010502c(CONCAT31(extraout_var,uVar1),0x24,0);
  return 1;
}
