// 功能：内部函数：作为内部辅助例程执行数据处理；对传入参数执行基本运算并返回结果。
// 名称：FUN_800587ec
// 地址：0x800587ec
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_800587ec(undefined1 *param_1)

{
  undefined1 auStack_18 [2];
  undefined1 uStack_16;
  undefined2 uStack_a;

  (*pcRam8020051c)(*param_1,param_1[1] & 0xf,(byte)param_1[1] >> 4);
  auStack_18[0] = 0x10;
  uStack_a = 1;
  uStack_16 = *param_1;
  (*pcRam80200520)(auStack_18);
  return;
}
