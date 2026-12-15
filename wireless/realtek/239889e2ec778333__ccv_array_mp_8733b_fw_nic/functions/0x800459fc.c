// 功能：内部函数：作为内部辅助例程执行数据处理；使用常量 0x1ff。
// 名称：FUN_800459fc
// 地址：0x800459fc
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_800459fc(undefined4 param_1,uint param_2,uint param_3)

{
  uint *puVar1;

  puVar1 = puRam80201870;
  *puRam80201870 = param_3 & 0xff | uRam80201880 | (param_2 & 0x1ff) << 0x10;
  (*pcRam80200744)(1);
  *puVar1 = 0;
  return;
}
