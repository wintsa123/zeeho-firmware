// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1adfc、FUN_ram_02e6869e、FUN_ram_02d1adb8、FUN_ram_02e5e178、FUN_ram_02e5cf44，使用字符串 "[%s]%s:w:"，并访问全局量 DAT_ram_02e77010，根据条件分支处理。
// 名称：FUN_ram_02e4dc44
// 地址：0x2e4dc44
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e4dc44(short param_1,undefined2 param_2,undefined4 param_3,undefined2 param_4)

{
  int iVar1;
  uint uVar2;
  int unaff_gp;
  undefined2 local_48;
  undefined2 local_46;
  undefined2 local_40 [16];

  FUN_ram_02d1adfc(*(undefined4 *)(unaff_gp + 0x1088),0xffffffff);
  iVar1 = 0;
  do {
    local_40[iVar1] = 0;
    iVar1 = iVar1 + 1;
  } while (iVar1 != 0x10);
  if (param_1 == 0) {
    FUN_ram_02e6869e("[%s]%s:w:",&DAT_ram_02e77010,"AUD_Set_EncoderDSP");
    FUN_ram_02e6869e("Unknown Encoder ID!\n");
    FUN_ram_02d1adb8(*(undefined4 *)(unaff_gp + 0x1088));
    return 0xfffffff8;
  }
  if (param_1 == 0x6002) {
    local_40[0] = 0x11;
  }
  else if (param_1 == 0x6003) {
    local_40[1] = 0;
    local_40[3] = 0;
    local_40[0] = 0x12;
    local_40[2] = 0x10;
    local_40[4] = 1;
    local_40[5] = 0x10;
  }
  else if (param_1 == 0x6001) {
    local_40[0] = 0x10;
    local_46 = (undefined2)((uint)param_3 >> 0x10);
    local_40[1] = 0;
    local_40[2] = local_46;
    local_40[5] = 0;
    local_48 = (undefined2)param_3;
    local_40[4] = local_48;
    local_40[3] = param_2;
    local_40[6] = param_4;
  }
  else {
    FUN_ram_02e6869e("[%s]%s:w:",&DAT_ram_02e77010,"AUD_Set_EncoderDSP");
    FUN_ram_02e6869e("Unknown Encoder ID:0x%x\n",param_1);
  }
  local_40[0xf] = 0x20;
  if (*(short *)(unaff_gp + 0x20864) == param_1) {
    FUN_ram_02e5e178(4,local_40);
    FUN_ram_02e5cf44(5,2,0,0);
    FUN_ram_02e5c9a4(4);
    FUN_ram_02e5ca60(4);
  }
  else {
    FUN_ram_02e5e178(4,local_40);
    FUN_ram_02e5cb38(4);
    *(short *)(unaff_gp + 0x20864) = param_1;
    iVar1 = FUN_ram_02e5e4a0(0x80);
    uVar2 = FUN_ram_02e5e4a0(0x81);
    FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02e77010,"AUD_Set_EncoderDSP");
    FUN_ram_02e6869e("encID:0x%08x\n\n",uVar2 | iVar1 << 0x10);
  }
  FUN_ram_02d1adb8(*(undefined4 *)(unaff_gp + 0x1088));
  return 0;
}
