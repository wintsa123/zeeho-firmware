// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_ram_02d1adfc、FUN_ram_02e5e340、FUN_ram_02e5e2d4、FUN_ram_02e6869e、FUN_ram_02d14fb0，使用字符串 "[%s]%s:"，并访问全局量 DAT_ram_02e77010，根据条件分支处理。
// 名称：FUN_ram_02e4cef2
// 地址：0x2e4cef2
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4
FUN_ram_02e4cef2(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,undefined4 param_6)

{
  ushort uVar1;
  uint uVar2;
  undefined4 uVar3;
  uint *puVar4;
  uint uVar5;
  int iVar6;
  int unaff_gp;
  undefined8 uVar7;
  undefined8 uVar8;
  uint local_18;
  uint local_14 [4];
  undefined4 uStack_4;

  local_18 = param_1;
  local_14[0] = param_2;
  local_14[1] = param_3;
  local_14[2] = param_4;
  local_14[3] = param_5;
  uStack_4 = param_6;
  FUN_ram_02d1adfc(*(undefined4 *)(unaff_gp + 0x1088),0xffffffff);
  uVar2 = FUN_ram_02e5e340(0xa1);
  uVar5 = (param_1 & 0x3ff) << 6;
  uVar2 = uVar5 | uVar2 & 0xffbf;
  FUN_ram_02e5e2d4(0xa1,uVar2);
  FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02e77010,"AUD_Set_Handsfree_Eq_Send");
  FUN_ram_02e6869e("eq.enable :%d\n",param_1);
  FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02e77010,"AUD_Set_Handsfree_Eq_Send");
  FUN_ram_02e6869e("SEQ_EN :0x%x\n",uVar5);
  FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02e77010,"AUD_Set_Handsfree_Eq_Send");
  FUN_ram_02e6869e("RISC_MAIN_HANDSFREE_CTRL :0x%x\n",uVar2);
  puVar4 = &local_18;
  for (iVar6 = 0; iVar6 != 8; iVar6 = iVar6 + 1) {
    FUN_ram_02e6869e("Band %2d: [Freq=%5d] ",iVar6,puVar4[1]);
    uVar7 = FUN_ram_02d14fb0(puVar4[9]);
    uVar8 = FUN_ram_02d14fb0(puVar4[0x11]);
    FUN_ram_02e6aab0(0x2fe3b00,"[Gain=%.1f] [Q%.1f]\n",uVar7,uVar8);
    puVar4 = puVar4 + 1;
  }
  iVar6 = 9;
  puVar4 = &local_18;
  while( true ) {
    iVar6 = iVar6 + -1;
    if (iVar6 == 0) break;
    uVar3 = FUN_ram_02e6cd8c(puVar4[9],1);
    uVar2 = FUN_ram_02e4b7b0((short)puVar4[1]);
    uVar5 = FUN_ram_02e4b706(puVar4[0x11]);
    uVar1 = FUN_ram_02d12a8c(uVar3);
    uVar2 = uVar5 & 0xf | (uVar1 & 0x3f) << 10 | (uVar2 & 0x3f) << 4;
    FUN_ram_02e5e2d4(0xb5U - iVar6 & 0xffff,uVar2);
    FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02e77010,"AUD_Set_Handsfree_Eq_Send");
    FUN_ram_02e6869e("SEND_EQ_BAND :0x%x\n",uVar2);
    puVar4 = puVar4 + 1;
  }
  FUN_ram_02e5cf44(5,2,0,0);
  FUN_ram_02d1adb8(*(undefined4 *)(unaff_gp + 0x1088));
  return 0;
}
