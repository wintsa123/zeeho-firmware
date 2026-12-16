// 功能：MTD 字符设备读：根据偏移和 OTP 模式选择普通数据读、OOB 读或工厂/用户保护区读，分配内核缓冲读取后拷贝到用户态并释放。
// 名称：mtdchar_read
// 地址：0xc05abac4
// 组件：Linux
// 反编译器：Ghidra 12.2

int mtdchar_read(int param_1,uint param_2,undefined4 *param_3,uint *param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  int *piVar9;
  uint uVar10;
  uint uVar11;
  bool bVar12;
  undefined8 uVar13;
  undefined4 *puStack_68;
  uint *puStack_64;
  int iStack_60;
  int iStack_54;
  uint uStack_50;
  undefined4 *puStack_4c;
  undefined4 uStack_48;
  undefined4 *puStack_44;
  uint uStack_40;
  int iStack_30;
  undefined4 uStack_2c;

  piVar9 = *(int **)(param_1 + 0x78);
  uVar10 = *param_4;
  uVar11 = param_4[1];
  iVar8 = *piVar9;
  uVar3 = uVar11 + CARRY4(uVar10,(uint)param_3);
  uVar4 = *(uint *)(iVar8 + 8);
  uVar5 = *(uint *)(iVar8 + 0xc);
  bVar12 = uVar3 <= uVar5;
  if (uVar5 == uVar3) {
    bVar12 = uVar10 + (int)param_3 <= uVar4;
  }
  puVar7 = param_3;
  if (!bVar12) {
    bVar12 = uVar5 <= uVar11;
    if (uVar11 == uVar5) {
      bVar12 = uVar4 <= uVar10;
    }
    if (bVar12) {
      return 0;
    }
    puVar7 = (undefined4 *)(uVar4 - uVar10);
  }
  if (puVar7 == (undefined4 *)0x0) {
    return 0;
  }
  puStack_4c = param_3;
  uVar13 = mtd_kmalloc_up_to(iVar8,&puStack_4c);
  iVar2 = (int)((ulonglong)uVar13 >> 0x20);
  iVar1 = (int)uVar13;
  if (iVar1 == 0) {
    return -0xc;
  }
  iStack_54 = 0;
  while( true ) {
    iVar6 = piVar9[1];
    puStack_68 = puStack_4c;
    if (puVar7 <= puStack_4c) {
      puStack_68 = puVar7;
    }
    if (iVar6 == 2) {
      puStack_64 = &uStack_50;
      iStack_60 = iVar1;
      iVar2 = mtd_read_user_prot_reg(iVar8,iVar2,*param_4,param_4[1]);
    }
    else if (iVar6 == 3) {
      uStack_48 = 2;
      uStack_2c = 0;
      puStack_44 = puStack_68;
      puStack_68 = &uStack_48;
      iStack_30 = iVar1;
      iVar2 = mtd_read_oob(iVar8,0,*param_4,param_4[1]);
      uStack_50 = uStack_40;
    }
    else {
      puStack_64 = &uStack_50;
      if (iVar6 == 1) {
        iStack_60 = iVar1;
        iVar2 = mtd_read_fact_prot_reg(iVar8,iVar2,*param_4,param_4[1]);
      }
      else {
        iStack_60 = iVar1;
        iVar2 = mtd_read();
      }
    }
    if ((iVar2 != 0 && iVar2 != -0x75) && iVar2 != -0x4a) break;
    uVar3 = *param_4;
    uVar4 = *(uint *)(((uint)&puStack_68 & 0xffffe000) + 8);
    *param_4 = uVar3 + uStack_50;
    param_4[1] = param_4[1] + (uint)CARRY4(uVar3,uStack_50);
    if (!CARRY4(param_2,uStack_50) && param_2 + uStack_50 <= uVar4) {
      uVar4 = 0;
    }
    uVar3 = uStack_50;
    if (uVar4 == 0) {
      uVar3 = arm_copy_to_user(param_2,iVar1);
    }
    if (uVar3 != 0) {
      kfree(iVar1);
      return -0xe;
    }
    puVar7 = (undefined4 *)((int)puVar7 - uStack_50);
    param_2 = param_2 + uStack_50;
    iVar2 = iStack_54 + uStack_50;
    iStack_54 = iVar2;
    if (uStack_50 == 0 || puVar7 == (undefined4 *)0x0) {
      kfree(iVar1);
      return iVar2;
    }
  }
  kfree(iVar1);
  return iVar2;
}
