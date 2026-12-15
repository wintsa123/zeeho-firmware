// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_8010c0a0、FUN_8010cecc，根据条件分支处理。
// 名称：FUN_801015b4
// 地址：0x801015b4
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x800315b4。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_801015b4(void)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_8010c0a0();
  uVar2 = 1;
  if (iVar1 != 1) {
    uVar2 = 2;
  }
  FUN_8010cecc(uVar2);
  return;
}
