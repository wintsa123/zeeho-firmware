// 功能：选择并写入记录的初始速率。
// 名称：FUN_80053c90
// 地址：0x80053c90
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80053c90(undefined1 param_1,undefined1 param_2,undefined1 param_3)

{
  undefined4 uVar1;

  uVar1 = FUN_80051cd0(param_1,param_2,param_3);
  FUN_80052974(param_1,uVar1,0,param_3);
  if ((uRam80207240 & 0x20) != 0) {
    FUN_8005064c(0x80202578,uVar1);
  }
  return;
}
