// 功能：按路径、寄存器偏移和位掩码直接更新射频寄存器。
// 名称：FUN_80054db8
// 地址：0x80054db8
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

undefined4 FUN_80054db8(int param_1,int param_2,uint param_3,uint param_4,undefined4 param_5)

{
  int aiStack_18 [3];

  if ((uRam802017f0 & *(uint *)(param_1 + 0x10)) != 0) {
    FUN_8005064c(0x80202648,0x802011f4);
  }
  aiStack_18[0] = 0x3c00;
  aiStack_18[1] = 0x4c00;
  param_4 = uRam802015e0 & param_4;
  (*pcRam802004b0)((param_3 & 0xff) * 4 + aiStack_18[param_2] & 0xffff,param_4,param_5);
  (*pcRam80200744)(1);
  if ((uRam802017f0 & *(uint *)(param_1 + 0x10)) != 0) {
    FUN_8005064c(0x80202710,param_2,param_3 & 0xff,param_5,param_4);
  }
  return 1;
}
