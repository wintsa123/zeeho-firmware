// 功能：内部函数：作为内部辅助例程执行数据处理；对传入参数执行基本运算并返回结果。
// 名称：FUN_8004b3a0
// 地址：0x8004b3a0
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_8004b3a0(uint param_1,uint param_2,undefined1 param_3)

{
  uint uVar1;

  uVar1 = 1 << (param_1 & 7) & 0xff;
  (*pcRam80200580)((param_1 & 0xff) >> 3,uVar1,
                   (int)(-(param_2 & 0xff) | param_2 & 0xff) >> 0x1f & uVar1,param_3);
  return;
}
