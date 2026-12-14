// 功能：通过地址 0x80200520 中的指针转交处理。
// 名称：FUN_8004ff14
// 地址：0x8004ff14
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_8004ff14(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uStackX_0;
  undefined4 uStackX_4;
  undefined4 uStackX_8;
  undefined4 uStackX_c;

  uStackX_0 = param_1;
  uStackX_4 = param_2;
  uStackX_8 = param_3;
  uStackX_c = param_4;
  (*pcRam80200520)(&uStackX_0);
  return;
}
