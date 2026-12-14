// 功能：检查日志掩码后把参数寄存器写入连续栈槽，经格式化函数生成文本，再提交输出缓冲。
// 名称：FUN_8005064c
// 地址：0x8005064c
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_8005064c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uStackX_4;
  undefined4 uStackX_8;
  undefined4 uStackX_c;

  if ((uRam80201900 & uRam80207b20) == 0x100) {
    uStackX_4 = param_2;
    uStackX_8 = param_3;
    uStackX_c = param_4;
    FUN_800500ac(0x80204d4c,param_1,&uStackX_4);
    FUN_80050544(0x80204d4c);
  }
  return;
}
