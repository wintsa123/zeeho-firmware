// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_80031c14，操作全局量 LAB_80101846，根据条件分支处理。
// 名称：FUN_800317f8
// 地址：0x800317f8
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x801017f8。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_800317f8(void)

{
  uint uVar1;
  uint uVar2;
  int iVar3;

  uVar2 = *puRam8003e47c >> 0x14 & 3;
  uVar1 = *puRam8003e480 >> 0xc & 3;
  if (uVar2 == 1) {
    uVar2 = 0x14;
    if (1 < uVar1) goto LAB_80101846;
    iVar3 = 0x28;
  }
  else {
    if (uVar2 == 0) {
      uVar2 = 0x28;
      if (uVar1 < 2) {
        uVar2 = 0x50;
      }
      goto LAB_80101846;
    }
    uVar2 = 10;
    if (1 < uVar1) goto LAB_80101846;
    iVar3 = 0x14;
  }
  uVar2 = iVar3 << uVar1 & 0xff;
LAB_80101846:
  FUN_80031c14(uVar2);
  uRam80207eeb = 0;
  *puRam8003e36c = 0;
  *puRam8003e2b0 = 0;
  *puRam8003e438 = 0;
  return;
}
