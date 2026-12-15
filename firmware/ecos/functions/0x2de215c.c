// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6c046、FUN_ram_02de213a、FUN_ram_02d1b4fc、FUN_ram_02d10ba6，操作全局量 DAT_ram_02ea6860、DAT_ram_02ea6760，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02de215c
// 地址：0x2de215c
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02de215c(int param_1,int param_2,int param_3,undefined4 param_4,int param_5)

{
  ushort uVar1;
  uint uVar2;
  int iVar3;
  char *pcVar4;
  undefined4 *puVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  int unaff_gp;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;

  if (param_1 == *(int *)(param_2 + 0x78)) {
    return 0;
  }
  if (*(int *)(param_2 + 0x60) == 0) {
    return 0xfffffff3;
  }
  *(int *)(unaff_gp + -0x1def4) = param_3;
  iVar3 = param_2 + param_1 * 0x18;
  uVar2 = *(uint *)(iVar3 + 0x3b0);
  uVar6 = uVar2 & 0x1f;
  iVar3 = (**(code **)(param_3 + 4))
                    (param_4,*(code **)(param_3 + 4),uVar2 - uVar6,
                     *(int *)(iVar3 + 0x3b4) - (uint)(uVar2 < uVar2 - uVar6),0);
  if (iVar3 < 0) {
    return 0xffffffca;
  }
  iVar3 = (*(code *)**(undefined4 **)(unaff_gp + -0x1def4))
                    (param_4,param_5,0x2000,(code *)**(undefined4 **)(unaff_gp + -0x1def4));
  if (iVar3 < 1) {
    return 0xffffffd6;
  }
  puVar5 = (undefined4 *)(param_5 + uVar6);
  if ((puVar5[5] != 0) || (0x2000 - uVar6 < (uint)puVar5[4])) {
    return 0xfffffff4;
  }
  local_50 = *puVar5;
  uStack_4c = puVar5[1];
  uStack_48 = puVar5[2];
  uStack_44 = puVar5[3];
  local_40 = puVar5[6];
  uStack_3c = puVar5[7];
  uStack_38 = puVar5[8];
  uStack_34 = puVar5[9];
  iVar3 = FUN_ram_02e6c046(&local_50,&DAT_ram_02ea6860,0x10);
  if (iVar3 != 0) {
    return 0xfffffff3;
  }
  iVar3 = FUN_ram_02e6c046(&local_40,&DAT_ram_02ea6760,0x10);
  if (iVar3 != 0) {
    return 0xfffffff3;
  }
  uVar1 = *(ushort *)((int)puVar5 + 0x59);
  iVar3 = param_2 + param_1 * 100;
  uVar7 = *(undefined4 *)(iVar3 + 0x568);
  uVar8 = *(undefined4 *)(iVar3 + 0x56c);
  uVar9 = *(undefined4 *)(iVar3 + 0x570);
  uVar10 = *(undefined4 *)(iVar3 + 0x574);
  uVar11 = *(undefined4 *)(iVar3 + 0x578);
  uVar12 = *(undefined4 *)(iVar3 + 0x57c);
  uVar13 = *(undefined4 *)(iVar3 + 0x580);
  uVar14 = *(undefined4 *)(iVar3 + 0x584);
  uVar15 = *(undefined4 *)(iVar3 + 0x588);
  *(undefined4 *)(param_2 + 0x500) = *(undefined4 *)(iVar3 + 0x564);
  *(undefined4 *)(param_2 + 0x504) = uVar7;
  *(undefined4 *)(param_2 + 0x508) = uVar8;
  *(undefined4 *)(param_2 + 0x50c) = uVar9;
  *(undefined4 *)(param_2 + 0x510) = uVar10;
  *(undefined4 *)(param_2 + 0x514) = uVar11;
  *(undefined4 *)(param_2 + 0x518) = uVar12;
  *(undefined4 *)(param_2 + 0x51c) = uVar13;
  *(undefined4 *)(param_2 + 0x520) = uVar14;
  *(undefined4 *)(param_2 + 0x524) = uVar15;
  uVar7 = *(undefined4 *)(iVar3 + 0x590);
  uVar8 = *(undefined4 *)(iVar3 + 0x594);
  uVar9 = *(undefined4 *)(iVar3 + 0x598);
  uVar10 = *(undefined4 *)(iVar3 + 0x59c);
  uVar11 = *(undefined4 *)(iVar3 + 0x5a0);
  uVar12 = *(undefined4 *)(iVar3 + 0x5a4);
  uVar13 = *(undefined4 *)(iVar3 + 0x5a8);
  uVar14 = *(undefined4 *)(iVar3 + 0x5ac);
  uVar15 = *(undefined4 *)(iVar3 + 0x5b0);
  *(undefined4 *)(param_2 + 0x528) = *(undefined4 *)(iVar3 + 0x58c);
  *(undefined4 *)(param_2 + 0x52c) = uVar7;
  *(undefined4 *)(param_2 + 0x530) = uVar8;
  *(undefined4 *)(param_2 + 0x534) = uVar9;
  *(undefined4 *)(param_2 + 0x538) = uVar10;
  *(undefined4 *)(param_2 + 0x53c) = uVar11;
  *(undefined4 *)(param_2 + 0x540) = uVar12;
  *(undefined4 *)(param_2 + 0x544) = uVar13;
  *(undefined4 *)(param_2 + 0x548) = uVar14;
  *(undefined4 *)(param_2 + 0x54c) = uVar15;
  uVar7 = *(undefined4 *)(iVar3 + 0x5b8);
  uVar8 = *(undefined4 *)(iVar3 + 0x5bc);
  uVar9 = *(undefined4 *)(iVar3 + 0x5c0);
  uVar10 = *(undefined4 *)(iVar3 + 0x5c4);
  *(undefined4 *)(param_2 + 0x550) = *(undefined4 *)(iVar3 + 0x5b4);
  *(undefined4 *)(param_2 + 0x554) = uVar7;
  *(undefined4 *)(param_2 + 0x558) = uVar8;
  *(undefined4 *)(param_2 + 0x55c) = uVar9;
  *(undefined4 *)(param_2 + 0x560) = uVar10;
  uVar2 = FUN_ram_02de213a(*(undefined4 *)(param_2 + 0x510));
  if (((((((uVar2 == 0x64697678) || (uVar2 == 0x44495658)) || (uVar2 == 0x58564944)) ||
        (((uVar2 == 0x5334504d || (uVar2 == 0x7334706d)) ||
         ((uVar2 == 0x3253344d || ((uVar2 == 0x3273346d || (uVar2 == 0x78766964)))))))) ||
       (uVar2 == 0x33766964)) ||
      (((uVar2 == 0x34766964 || (uVar2 == 0x30357864)) || (uVar2 == 0x33564944)))) ||
     (((uVar2 == 0x34564944 || (uVar2 == 0x30355844)) || ((uVar2 & 0xfeffffff) == 0x3234504d)))) {
    if (*(char *)((int)puVar5 + 0x81) != '\0') {
      return 0;
    }
    if (*(char *)((int)puVar5 + 0x82) != '\0') {
      return 0;
    }
    if (*(char *)((int)puVar5 + 0x83) != '\x01') {
      return 0;
    }
    uVar2 = (uint)uVar1;
    *(uint *)(param_2 + 0x894) = uVar2;
    uVar7 = FUN_ram_02d1b4fc(uVar2);
    pcVar4 = (char *)((int)puVar5 + 0x81);
    *(undefined4 *)(param_2 + 0x890) = uVar7;
  }
  else {
    if ((uVar2 != 0x33564d57) && (uVar2 != 0x33766d77)) {
      if ((uVar2 != 0x31435657) && (uVar2 != 0x31637677)) {
        return 0xfffffff3;
      }
      uVar2 = uVar1 - 0x28;
      if (3 < (int)uVar2) {
        pcVar4 = (char *)((int)puVar5 + 0x81);
        do {
          if ((((*pcVar4 == '\0') && (pcVar4[1] == '\0')) && (pcVar4[2] == '\x01')) &&
             (pcVar4[3] == '\x0f')) {
            *(uint *)(param_2 + 0x894) = uVar2;
            uVar7 = FUN_ram_02d1b4fc(uVar2);
            *(undefined4 *)(param_2 + 0x890) = uVar7;
            goto LAB_ram_02de23da;
          }
          uVar2 = uVar2 - 1;
          pcVar4 = pcVar4 + 1;
        } while (uVar2 != 3);
      }
      goto LAB_ram_02de23e6;
    }
    if (uVar1 < 0x2c) goto LAB_ram_02de23e6;
    *(undefined4 *)(param_2 + 0x894) = 4;
    uVar7 = FUN_ram_02d1b4fc();
    pcVar4 = (char *)((int)puVar5 + 0x81);
    *(undefined4 *)(param_2 + 0x890) = uVar7;
    uVar2 = *(uint *)(param_2 + 0x894);
  }
LAB_ram_02de23da:
  FUN_ram_02d10ba6(uVar7,pcVar4,uVar2);
LAB_ram_02de23e6:
  *(undefined4 *)(param_2 + 0x78) = *(undefined4 *)(param_2 + param_1 * 0x18 + 0x3a8);
  return 0;
}
