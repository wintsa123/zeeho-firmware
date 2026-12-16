// 功能：按路径及位掩码读取射频寄存器并处理不支持的路径。
// 名称：FUN_80039dc8
// 地址：0x80039dc8
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80109dc8。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
undefined4 FUN_80039dc8(uint *param_1,int param_2,uint param_3,uint param_4)

{
  undefined4 uStack_18;

  if (param_2 == 0) {
    param_4 = uRam8003e4d4 & param_4;
    uStack_18 = FUN_80109d08((param_3 & 0xff) * 4 + 0x2800,param_4);
    if ((uRam8003e370 & *param_1) != 0) {
      FUN_800364d4(0x8003f238,0x8003e0d0,0,param_3 & 0xff,uStack_18,param_4);
    }
  }
  else if ((uRam8003e370 & *param_1) == 0) {
    uStack_18 = 0xffffffff;
  }
  else {
    FUN_800364d4(0x8003f1c0,0x8003e0d0,param_2);
    uStack_18 = 0xffffffff;
  }
  return uStack_18;
}
