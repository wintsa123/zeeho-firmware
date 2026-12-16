// 功能：检查路径后按位掩码写入射频寄存器，返回写入处理结果。
// 名称：FUN_80039e60
// 地址：0x80039e60
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80109e60。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
undefined4 FUN_80039e60(uint *param_1,int param_2,uint param_3,uint param_4,uint param_5)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uStack_14;

  if (param_2 == 0) {
    param_4 = param_4 & uRam8003e4d4;
    param_3 = param_3 & 0xff;
    uStack_14 = 0;
    if (param_4 != uRam8003e4d4) {
      uStack_14 = FUN_80039dc8(param_1,0,param_3,uRam8003e4d4);
      if (uStack_14 == 0xffffffff) {
        if ((uRam8003e370 & *param_1) != 0) {
          FUN_800364d4(0x8003f264,0x8003e0b0);
        }
        goto LAB_80109f7c;
      }
      uVar3 = 0;
      uVar1 = 0;
      do {
        if ((param_4 >> (uVar3 & 0x1f) & 1) != 0) goto LAB_80109f02;
        uVar1 = uVar1 + 1 & 0xff;
        uVar3 = uVar3 + 1;
      } while (uVar1 != 0x14);
      uVar1 = 0x14;
LAB_80109f02:
      param_5 = param_5 << (uVar1 & 0x1f) | ~param_4 & uStack_14;
    }
    (*pcRam802074d0)(0xc90,0xffffffff,uRam8003e634 & (uRam8003e4d4 & param_5 | param_3 << 0x14));
    if ((uRam8003e370 & *param_1) != 0) {
      FUN_800364d4(0x8003f288,0x8003e0b0,0,param_3,param_5,uStack_14,param_4);
    }
    (*pcRam802074dc)(0xd);
    uVar2 = 1;
  }
  else {
    if ((uRam8003e370 & *param_1) != 0) {
      FUN_800364d4(0x8003f1c0,0x8003e0b0,param_2);
    }
LAB_80109f7c:
    uVar2 = 0;
  }
  return uVar2;
}
