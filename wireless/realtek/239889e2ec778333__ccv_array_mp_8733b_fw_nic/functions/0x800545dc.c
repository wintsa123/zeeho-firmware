// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_8004f0d0，读写参数对象字段。
// 名称：FUN_800545dc
// 地址：0x800545dc
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_800545dc(int param_1)

{
  undefined1 uVar1;
  undefined1 uVar2;

  uVar1 = FUN_8004f0d0(0x1a38,0x3f80);
  uVar2 = FUN_8004f0d0(0x1a38,uRam802019d0);
  *(undefined1 *)(param_1 + 0x72) = uVar2;
  *(undefined1 *)(param_1 + 0x71) = uVar1;
  return;
}
