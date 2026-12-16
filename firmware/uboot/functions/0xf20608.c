// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f58d88、FUN_00f0a0c4、FUN_00f58e68、FUN_00f19ce4、FUN_00f07458，使用字符串 "nand read 0x%x %s 0x%x"，并访问全局量 DAT_01ee7000，根据条件分支处理。
// 名称：FUN_00f20608
// 地址：0xf20608
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00f20608(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  char *pcVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  uint local_160;
  uint local_14c;
  uint local_148;
  int local_144;
  uint local_140;
  int local_13c [2];
  ushort uStack_134;
  ushort uStack_132;
  int local_130 [3];
  uint local_124;
  undefined1 auStack_120 [256];

  local_14c = 0;
  local_148 = 0;
  local_144 = 0;
  local_140 = 0;
  FUN_00f58d88(auStack_120,"nand read 0x%x %s 0x%x",&DAT_01ee7000,&DAT_00f67dc3,0x7c70);
  iVar2 = FUN_00f0a0c4(auStack_120,0);
  if (iVar2 == 0) {
    if (_DAT_01ee7000 == 0x474d49fe) {
      uVar8 = (uint)DAT_01ee7008;
      uVar4 = FUN_00f58e68(_DAT_01ee7004,0xc70);
      if (uVar4 < uVar8) {
        FUN_00f19ce4("Error Scenario number:==%d==\n",uVar8);
        uVar8 = 0;
      }
      iVar2 = uVar8 * 0xc70;
      iVar10 = 0;
      uVar8 = 0xc;
      iVar11 = 0;
      uVar4 = 0xc;
      iVar9 = 0;
      local_160 = 100;
      while( true ) {
        iVar5 = FUN_00f07458(iVar9 + 0x80,3,&local_14c);
        if (iVar5 != 0) {
          local_14c = uVar4;
        }
        iVar5 = FUN_00f07458(iVar9 + 0x83,3,&local_148);
        if (iVar5 != 0) {
          local_148 = uVar8;
        }
        iVar5 = FUN_00f07458(iVar9 + 0x86,3,&local_144);
        if (iVar5 != 0) {
          local_144 = iVar11;
        }
        iVar9 = FUN_00f07458(iVar9 + 0x89,3,&local_140);
        if (iVar9 != 0) {
          local_140 = local_160;
        }
        if (local_14c == 0xc) {
          local_14c = (uint)*(byte *)(iVar2 + 0x1ee702a);
        }
        if (local_148 == 0xc) {
          local_148 = (uint)*(byte *)(iVar2 + 0x1ee7029);
        }
        if (local_144 == 0xb4) {
          local_144 = *(int *)(iVar2 + 0x1ee7020);
        }
        if (local_140 == 99) {
          local_140 = (uint)*(byte *)(iVar2 + 0x1ee702b);
        }
        uVar12 = FUN_00f595e4(local_140);
        uVar12 = FUN_00f5992c((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),0,0x40590000);
        uVar7 = (undefined4)((ulonglong)uVar12 >> 0x20);
        uVar13 = FUN_00f595c0(local_144);
        uVar13 = FUN_00f596c0((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),0x7707c94d,0x3f91df46);
        uVar14 = FUN_00f1ee74();
        uVar14 = FUN_00f596c0((int)uVar12,uVar7,(int)uVar14,(int)((ulonglong)uVar14 >> 0x20));
        FUN_00f596c0((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),0,0x40700000);
        uVar6 = FUN_00f59c5c();
        uVar1 = SignedSaturate(uVar6,10);
        SignedDoesSaturate(uVar6,10);
        FUN_00f59314((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),0x53c8d4f1,0x3ff921fb);
        uVar13 = FUN_00f1ee74();
        iVar11 = (int)((ulonglong)uVar13 >> 0x20);
        iVar9 = FUN_00f59c0c((int)uVar13,iVar11,0,0);
        if (iVar9 != 0) {
          iVar11 = iVar11 + -0x80000000;
        }
        uVar12 = FUN_00f596c0((int)uVar12,uVar7,(int)uVar13,iVar11);
        FUN_00f596c0((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),0,0x40800000);
        iVar9 = FUN_00f59c5c();
        local_13c[1] = 1;
        if (0x3fe < iVar9) {
          iVar9 = 0x3ff;
        }
        uStack_134 = (ushort)iVar9 & 0x3ff;
        local_13c[0] = iVar10;
        uStack_132 = (ushort)uVar1 & 0x3ff;
        FUN_00f1f444(local_13c);
        local_130[1] = 1;
        local_130[2] = local_14c;
        local_124 = local_148;
        local_130[0] = iVar10;
        FUN_00f1ef8c(local_130);
        if (iVar10 == 1) break;
        local_160 = (uint)*(byte *)(iVar2 + 0x1ee702b);
        iVar9 = 0xc;
        uVar4 = (uint)*(byte *)(iVar2 + 0x1ee702a);
        iVar10 = 1;
        uVar8 = (uint)*(byte *)(iVar2 + 0x1ee7029);
        iVar11 = *(int *)(iVar2 + 0x1ee7020);
      }
      if (param_1 != 0) {
        (**(code **)(param_1 + 0xd8))(iVar2 + 0x1ee703c,0xc04);
      }
      FUN_00f1f880(iVar2 + 0x1ee7c50);
      if (*(int *)(iVar2 + 0x1ee7c78) == 0x200 &&
          (*(int *)(iVar2 + 0x1ee7c74) == 0x200 &&
          (*(int *)(iVar2 + 0x1ee7c70) == 0x200 &&
          (*(int *)(iVar2 + 0x1ee7c6c) == 0x200 &&
          (*(int *)(iVar2 + 0x1ee7c64) == 0x200 && *(int *)(iVar2 + 0x1ee7c68) == 0x200))))) {
        return 0;
      }
      FUN_00f1f8a8(iVar2 + 0x1ee7c64);
      return 0;
    }
    pcVar3 = "PQ header error\n";
  }
  else {
    pcVar3 = "[PQ]Nand read fail\n";
  }
  FUN_00f19ce4(pcVar3);
  return 0xffffffff;
}
