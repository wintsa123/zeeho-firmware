// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、FUN_ram_02e0470a、FUN_ram_02d87908，使用字符串 "CT_RMF_OpenAudioStream!! "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e039ae
// 地址：0x2e039ae
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e039ae(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;

  FUN_ram_02e6869e("CT_RMF_OpenAudioStream!!\n");
  iVar3 = *(int *)(param_1 + 0xc);
  *(undefined4 *)(iVar3 + 0x10c) = param_2;
  *(undefined4 *)(iVar3 + 0x43c) = *(undefined4 *)(param_3 + 0x2c);
  uVar4 = *(undefined4 *)(param_3 + 0x34);
  uVar5 = *(undefined4 *)(param_3 + 0x38);
  uVar6 = *(undefined4 *)(param_3 + 0x3c);
  uVar7 = *(undefined4 *)(param_3 + 0x40);
  uVar8 = *(undefined4 *)(param_3 + 0x44);
  uVar9 = *(undefined4 *)(param_3 + 0x48);
  uVar10 = *(undefined4 *)(param_3 + 0x4c);
  uVar11 = *(undefined4 *)(param_3 + 0x50);
  uVar12 = *(undefined4 *)(param_3 + 0x54);
  *(undefined4 *)(iVar3 + 0x1c8) = *(undefined4 *)(param_3 + 0x30);
  *(undefined4 *)(iVar3 + 0x1cc) = uVar4;
  *(undefined4 *)(iVar3 + 0x1d0) = uVar5;
  *(undefined4 *)(iVar3 + 0x1d4) = uVar6;
  *(undefined4 *)(iVar3 + 0x1d8) = uVar7;
  *(undefined4 *)(iVar3 + 0x1dc) = uVar8;
  *(undefined4 *)(iVar3 + 0x1e0) = uVar9;
  *(undefined4 *)(iVar3 + 0x1e4) = uVar10;
  *(undefined4 *)(iVar3 + 0x1e8) = uVar11;
  *(undefined4 *)(iVar3 + 0x1ec) = uVar12;
  uVar4 = *(undefined4 *)(param_3 + 0x5c);
  *(undefined4 *)(iVar3 + 0x1f0) = *(undefined4 *)(param_3 + 0x58);
  *(undefined4 *)(iVar3 + 500) = uVar4;
  iVar1 = FUN_ram_02e0470a(*(undefined4 *)(iVar3 + 0xa4),
                           *(undefined2 *)(iVar3 + *(int *)(param_3 + 0x2c) * 0x18 + 0x378));
  if (iVar1 != 0) {
    iVar2 = FUN_ram_02d87908(param_2,*(undefined4 *)(iVar1 + 0x44),*(undefined4 *)(iVar1 + 0x40),
                             (undefined4 *)(iVar3 + 0x1c8));
    if (iVar2 == 0) {
      *(uint *)(iVar3 + 0x13c) = (uint)*(ushort *)(iVar1 + 0x16);
      *(uint *)(iVar3 + -0x8c) = *(uint *)(iVar3 + -0x8c) | 0x11;
      return 0;
    }
    *(undefined4 *)(param_3 + 0x2c) = 0xffffffff;
    *(undefined4 *)(iVar3 + 0x13c) = 0xffffffff;
  }
  return 0xfffffffc;
}
