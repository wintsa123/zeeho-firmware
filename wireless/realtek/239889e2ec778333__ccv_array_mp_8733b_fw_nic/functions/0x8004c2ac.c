// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_8004c1ec、FUN_8004c22c，包含循环遍历。
// 名称：FUN_8004c2ac
// 地址：0x8004c2ac
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_8004c2ac(void)

{
  int iVar1;
  int iVar2;

  iVar1 = 0;
  do {
    FUN_8004c1ec(iVar1,0);
    iVar2 = iVar1 + 1;
    FUN_8004c22c(iVar1,1);
    iVar1 = iVar2;
  } while (iVar2 != 0xb);
  return;
}
