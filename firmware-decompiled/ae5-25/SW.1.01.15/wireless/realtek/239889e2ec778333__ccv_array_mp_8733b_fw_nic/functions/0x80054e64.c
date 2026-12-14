// 功能：检查路径后按位掩码写入射频寄存器，返回写入处理结果。
// 名称：FUN_80054e64
// 地址：0x80054e64
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

undefined4
FUN_80054e64(int param_1,uint param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  undefined4 uVar1;

  if ((uRam802017f0 & *(uint *)(param_1 + 0x10)) != 0) {
    FUN_8005064c(0x80202648,0x802011d4);
  }
  if (param_2 < 2) {
    FUN_80054db8(param_1,param_2,param_3,param_4,param_5);
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
    if ((uRam802017f0 & *(uint *)(param_1 + 0x10)) != 0) {
      FUN_8005064c(0x80202738,param_2);
      uVar1 = 0;
    }
  }
  return uVar1;
}
