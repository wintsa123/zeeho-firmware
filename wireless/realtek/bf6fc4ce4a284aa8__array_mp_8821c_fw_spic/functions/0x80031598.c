// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_800318f0，操作全局量 LAB_801015e6，根据条件分支处理。
// 名称：FUN_80031598
// 地址：0x80031598
// 组件：array_mp_8821c_fw_spic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80101598。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_80031598(void)

{
  uint uVar1;
  uint uVar2;
  int iVar3;

  uVar2 = *puRam800372b0 >> 0x14 & 3;
  uVar1 = *puRam800372b4 >> 0xc & 3;
  if (uVar2 == 1) {
    uVar2 = 0x14;
    if (1 < uVar1) goto LAB_801015e6;
    iVar3 = 0x28;
  }
  else {
    if (uVar2 == 0) {
      uVar2 = 0x28;
      if (uVar1 < 2) {
        uVar2 = 0x50;
      }
      goto LAB_801015e6;
    }
    uVar2 = 10;
    if (1 < uVar1) goto LAB_801015e6;
    iVar3 = 0x14;
  }
  uVar2 = iVar3 << uVar1 & 0xff;
LAB_801015e6:
  FUN_800318f0(uVar2);
  uRam80207e63 = 0;
  *puRam80037268 = 0;
  *puRam800371f8 = 0;
  *puRam80037264 = 0;
  return;
}
