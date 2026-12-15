// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6339a、FUN_ram_02e64c68、FUN_ram_02e6869e、FUN_ram_02e62310、FUN_ram_02e64f12，操作全局量 LAB_ram_02e63f16、LAB_ram_02e64098，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02e63e40
// 地址：0x2e63e40
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e63e40(undefined4 param_1,char *param_2,undefined4 param_3,int *param_4)

{
  byte bVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  byte *pbVar10;
  byte *pbVar11;
  uint uVar12;
  int unaff_gp;
  char *local_148;
  int local_140;
  byte *local_134;
  undefined1 auStack_130 [256];

  FUN_ram_02e6339a(unaff_gp + -0x256f4,unaff_gp + -0x25160,param_2);
  iVar3 = FUN_ram_02e64c68(param_1,param_3,&local_134);
  if (iVar3 != 0) {
    uVar9 = 0x16e;
LAB_ram_02e63f16:
    FUN_ram_02e6869e(unaff_gp + -0x25d4c,unaff_gp + -0x25848,uVar9);
    return 0xffffffff;
  }
  pbVar10 = local_134;
  do {
    if (*param_2 == '/') {
      local_148 = param_2 + 1;
    }
    else {
      pcVar2 = param_2;
      do {
        local_148 = pcVar2;
        uVar12 = (int)local_148 - (int)param_2;
        if (*local_148 == '\0') break;
        pcVar2 = local_148 + 1;
      } while (*local_148 != '/');
      iVar3 = FUN_ram_02e62310(pbVar10 + 2);
      iVar4 = FUN_ram_02e62310(pbVar10 + 10);
      FUN_ram_02e6339a(unaff_gp + -0x256dc,iVar3,iVar4,uVar12);
      for (; 0 < iVar4; iVar4 = iVar4 + -0x800) {
        FUN_ram_02e64f12(param_1,local_134);
        iVar5 = FUN_ram_02e64c68(param_1,iVar3,&local_134);
        if (iVar5 != 0) {
          uVar9 = 0x18b;
          goto LAB_ram_02e63f16;
        }
        local_140 = 0;
        for (pbVar10 = local_134; *pbVar10 != 0; pbVar10 = pbVar10 + *pbVar10) {
          bVar1 = pbVar10[0x20];
          iVar5 = FUN_ram_02e63a9e(param_1,pbVar10);
          if (iVar5 < 0) goto LAB_ram_02e64098;
          iVar6 = FUN_ram_02e65004(param_2,uVar12 & 0xffff,1);
          if ((((((iVar6 == 0) &&
                 (uVar7 = FUN_ram_02e63b7e(param_1,pbVar10 + 0x21,auStack_130,bVar1,1), uVar7 != 0))
                && (iVar6 = FUN_ram_02e63a52(param_2,auStack_130,uVar12), iVar6 == 0)) &&
               (uVar12 == uVar7)) ||
              (uVar7 = FUN_ram_02e63b7e(param_1,pbVar10 + 0x21,auStack_130,bVar1,2), uVar7 != 0)) &&
             ((iVar6 = FUN_ram_02e63a52(param_2,auStack_130,uVar12), iVar6 == 0 && (uVar12 == uVar7)
              ))) {
            if (*local_148 != '/') {
              pbVar11 = pbVar10 + 2;
              param_4[1] = local_140;
              *param_4 = iVar3;
              iVar3 = FUN_ram_02e62310(pbVar11);
              param_4[2] = iVar3;
              iVar3 = 1;
              if (iVar5 != 2) {
                iVar3 = 8;
              }
              param_4[4] = iVar3;
              iVar3 = FUN_ram_02e62310(pbVar11);
              param_4[5] = iVar3;
              *(undefined2 *)((int)param_4 + 0x1a) = 1;
              *(undefined2 *)(param_4 + 6) = 0;
              *(undefined2 *)(param_4 + 7) = 0;
              *(undefined2 *)((int)param_4 + 0x1e) = 0;
              iVar3 = FUN_ram_02e62310(pbVar10 + 10);
              param_4[8] = iVar3;
              param_4[9] = 0;
              iVar3 = FUN_ram_02e632f8(pbVar10 + 0x12);
              param_4[10] = iVar3;
              param_4[0xb] = iVar3;
              param_4[0xc] = iVar3;
              uVar9 = FUN_ram_02e62310(pbVar11);
              uVar8 = FUN_ram_02e62310(pbVar10 + 10);
              FUN_ram_02e6339a(unaff_gp + -0x25694,auStack_130,uVar9,uVar8);
              FUN_ram_02e64f12(param_1,local_134);
              return 0;
            }
            if (iVar5 == 2) goto LAB_ram_02e6408c;
            uVar9 = 0x1b8;
            goto LAB_ram_02e64086;
          }
          local_140 = local_140 + (uint)*pbVar10;
        }
        iVar3 = iVar3 + 1;
      }
      if (*local_148 == '/') {
        uVar9 = 0x1eb;
LAB_ram_02e64086:
        FUN_ram_02e6869e(unaff_gp + -0x256bc,unaff_gp + -0x25848,uVar9);
LAB_ram_02e64098:
        FUN_ram_02e64f12(param_1,local_134);
        return 0xffffffff;
      }
LAB_ram_02e6408c:
      if (*local_148 != '/') goto LAB_ram_02e64098;
    }
    param_2 = local_148;
  } while( true );
}
