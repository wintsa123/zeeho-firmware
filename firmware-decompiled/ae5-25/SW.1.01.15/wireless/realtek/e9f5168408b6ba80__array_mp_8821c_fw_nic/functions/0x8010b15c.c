// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_80108660，根据条件分支处理。
// 名称：FUN_8010b15c
// 地址：0x8010b15c
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x8003b15c。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_8010b15c(uint param_1)

{
  undefined4 uVar1;
  int iVar2;

  if ((param_1 & 0xff) == 0) {
    uVar1 = 1;
    iVar2 = 0x2000;
  }
  else {
    uVar1 = 2;
    iVar2 = 1 << (((param_1 & 0xff) - 1) * 2 & 0x1f);
  }
  FUN_80108660(uVar1,iVar2);
  return;
}
