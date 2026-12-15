// 功能：按路径及位掩码读取射频寄存器并处理不支持的路径。
// 名称：FUN_80054f2c
// 地址：0x80054f2c
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

undefined4 FUN_80054f2c(int param_1,uint param_2,uint param_3,uint param_4)

{
  int aiStack_20 [5];

  if ((uRam802017f0 & *(uint *)(param_1 + 0x10)) != 0) {
    FUN_8005064c(0x80202648,0x8020121c);
  }
  if (param_2 < 2) {
    aiStack_20[0] = 0x3c00;
    aiStack_20[3] = param_3 & 0xff;
    aiStack_20[1] = 0x4c00;
    param_4 = uRam802015e0 & param_4;
    aiStack_20[2] = FUN_8004f0d0(aiStack_20[3] * 4 + aiStack_20[param_2] & 0xffff,param_4);
    if ((uRam802017f0 & *(uint *)(param_1 + 0x10)) != 0) {
      FUN_8005064c(0x8020274c,param_2,aiStack_20[3],aiStack_20[2],param_4);
    }
  }
  else if ((uRam802017f0 & *(uint *)(param_1 + 0x10)) == 0) {
    aiStack_20[2] = 0xffffffff;
  }
  else {
    FUN_8005064c(0x80202654,param_2);
    aiStack_20[2] = 0xffffffff;
  }
  return aiStack_20[2];
}
