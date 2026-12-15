// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_ram_02d1adfc、FUN_ram_02e5e340、FUN_ram_02e5e2d4、FUN_ram_02e6869e、FUN_ram_02d14fb0，使用字符串 "[%s]%s:"，并访问全局量 DAT_ram_02e77010，根据条件分支处理。
// 名称：FUN_ram_02e4d110
// 地址：0x2e4d110
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4
FUN_ram_02e4d110(uint param_1,uint param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
                undefined4 param_6)

{
  ushort uVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  short sVar6;
  uint *puVar7;
  uint uVar8;
  int iVar9;
  undefined4 *puVar10;
  int unaff_gp;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined4 uStack0000000c;
  ushort local_68 [18];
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
  uVar8 = (param_1 & 0x7ff) << 5;
  uVar2 = uVar8 | uVar2 & 0xffdf;
  FUN_ram_02e5e2d4(0xa1,uVar2);
  FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02e77010,"AUD_Set_Handsfree_Eq_Recv");
  FUN_ram_02e6869e("eq.enable :%d\n",param_1);
  FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02e77010,"AUD_Set_Handsfree_Eq_Recv");
  FUN_ram_02e6869e("REQ_EN :0x%x\n",uVar8);
  FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02e77010,"AUD_Set_Handsfree_Eq_Recv");
  FUN_ram_02e6869e("RISC_MAIN_HANDSFREE_CTRL :0x%x\n",uVar2);
  puVar7 = &local_18;
  for (iVar9 = 0; iVar9 != 8; iVar9 = iVar9 + 1) {
    FUN_ram_02e6869e("Band %2d: [Freq=%5d] ",iVar9,puVar7[1]);
    uVar11 = FUN_ram_02d14fb0(puVar7[9]);
    uVar12 = FUN_ram_02d14fb0(puVar7[0x11]);
    FUN_ram_02e6aab0(0x2fe3b00,"[Gain=%.1f] [Q%.1f]\n",uVar11,uVar12);
    puVar7 = puVar7 + 1;
  }
  uVar2 = 0;
  puVar10 = &uStack0000000c;
  sVar6 = 0x29;
  do {
    uVar3 = FUN_ram_02e6cd8c(*puVar10,1);
    uVar4 = FUN_ram_02e4b7b0(*(undefined2 *)(puVar10 + -8));
    uVar5 = FUN_ram_02e4b706(puVar10[8]);
    uVar1 = FUN_ram_02d12a8c(uVar3);
    uVar8 = (&DAT_ram_02eb9208)[uVar4 & 0x3f];
    local_68[uVar2 * 2] = (ushort)(uVar5 & 0xf) | uVar1 << 9 | 0xc0;
    uVar8 = uVar8 & 0x7fff;
    uVar4 = uVar5 & 0xf | (uVar1 & 0x3f) << 10 | (uVar4 & 0x3f) << 4;
    *(short *)((int)local_14 + uVar2 * 4 + -0x52) = (short)uVar8;
    FUN_ram_02e5e2d4((uVar2 & 0xffff) + 0xa5 & 0xffff,uVar4);
    FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02e77010,"AUD_Set_Handsfree_Eq_Recv");
    FUN_ram_02e6869e("RECV_EQ_BAND :0x%x\n",uVar4);
    uVar1 = local_68[uVar2 * 2];
    FUN_ram_02e5e294((uVar2 & 0x7fff) << 1,uVar1);
    if (param_1 == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = uVar8;
    }
    FUN_ram_02e5e294(sVar6 + -0x28,uVar4);
    FUN_ram_02e5e294(sVar6 + -1,uVar1);
    if (param_1 == 0) {
      uVar8 = 0;
    }
    uVar2 = uVar2 + 1;
    FUN_ram_02e5e294(sVar6,uVar8);
    puVar10 = puVar10 + 1;
    sVar6 = sVar6 + 2;
  } while (uVar2 != 8);
  FUN_ram_02d1adb8(*(undefined4 *)(unaff_gp + 0x1088));
  return 0;
}
