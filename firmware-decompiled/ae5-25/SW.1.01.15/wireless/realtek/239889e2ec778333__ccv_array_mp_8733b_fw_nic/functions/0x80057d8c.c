// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x7fdfd2e7、0x7fdfd2e6、0x7fdfd2e8，返回处理结果。
// 名称：FUN_80057d8c
// 地址：0x80057d8c
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

undefined4 FUN_80057d8c(int param_1)

{
  undefined1 uVar1;
  undefined1 uVar2;
  int iVar3;

  iVar3 = (uint)*(byte *)(param_1 + 4) * 3;
  uVar1 = *(undefined1 *)(param_1 + 7);
  uVar2 = *(undefined1 *)(param_1 + 5);
  *(undefined1 *)(iVar3 + -0x7fdfd2e7) = *(undefined1 *)(param_1 + 6);
  *(undefined1 *)(iVar3 + -0x7fdfd2e6) = uVar1;
  *(undefined1 *)(iVar3 + -0x7fdfd2e8) = uVar2;
  return 0;
}
