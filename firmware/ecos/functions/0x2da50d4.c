// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d10ba6、FUN_ram_02da4bfe、FUN_ram_02da4dd6，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02da50d4
// 地址：0x2da50d4
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02da50d4(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  int unaff_gp;
  undefined4 local_34;

  if (param_2 == 0) {
    if (param_1 == 0) {
      return 8;
    }
    if (*(int *)(param_1 + 0xd4) == 0xff) {
      return 7;
    }
    uVar4 = *(uint *)(unaff_gp + -0x1e084);
    if (3 < uVar4) {
      return 3;
    }
    iVar5 = 0;
    local_34 = 0;
    puVar6 = (undefined4 *)(unaff_gp + 0x1a0a8);
    do {
      iVar1 = iVar5 + unaff_gp + 0x19a30;
      puVar6[1] = *puVar6;
      iVar5 = iVar5 + -0x118;
      FUN_ram_02d10ba6(iVar1 + 0x348,iVar1 + 0x230,0x118);
      puVar6 = puVar6 + -1;
    } while (iVar5 != -0x348);
    *(undefined4 *)(unaff_gp + 0x1a0a0) = *(undefined4 *)(param_1 + 0xd4);
    *(uint *)(unaff_gp + -0x1e084) = uVar4 + 1;
    FUN_ram_02d10ba6(unaff_gp + 0x19a30,unaff_gp + 0x18d40,0x118);
    *(int *)(unaff_gp + -0x1e09c) = *(int *)(unaff_gp + -0x1e09c) + 1;
    FUN_ram_02da4bfe(param_1,&local_34,0);
    param_2 = 0;
  }
  else {
    if ((param_2 == 1) || (param_2 == 8)) {
      iVar5 = 0;
      local_34 = 0;
      if (param_1 == 0) {
        return 8;
      }
      if (*(int *)(param_1 + 0xd4) == 0xff) {
        return 7;
      }
      uVar4 = *(uint *)(unaff_gp + -0x1e0ac);
      if (3 < uVar4) {
        return 3;
      }
      puVar6 = (undefined4 *)(unaff_gp + 0x19e98);
      do {
        iVar1 = iVar5 + unaff_gp + 0x1aab0;
        puVar6[1] = *puVar6;
        iVar5 = iVar5 + -0x118;
        FUN_ram_02d10ba6(iVar1 + 0x348,iVar1 + 0x230,0x118);
        puVar6 = puVar6 + -1;
      } while (iVar5 != -0x348);
      *(undefined4 *)(unaff_gp + 0x19e90) = *(undefined4 *)(param_1 + 0xd4);
      *(uint *)(unaff_gp + -0x1e0ac) = uVar4 + 1;
      FUN_ram_02d10ba6(unaff_gp + 0x1aab0,unaff_gp + 0x1afa0,0x118);
      *(int *)(unaff_gp + -0x1e0a4) = *(int *)(unaff_gp + -0x1e0a4) + 1;
      iVar5 = 1;
    }
    else {
      uVar4 = param_2 - 2U & 0xff;
      if (1 < uVar4) {
        return 7;
      }
      local_34 = 0;
      if (param_1 == 0) {
        return 8;
      }
      if (*(int *)(param_1 + 0xd4) == 0xff) {
        return 7;
      }
      uVar2 = *(uint *)(unaff_gp + -0x1e098 + uVar4 * 4);
      if (3 < uVar2) {
        return 3;
      }
      cVar3 = '\x03';
      puVar6 = (undefined4 *)(uVar4 * 0x10 + 8 + unaff_gp + 0x19140);
      iVar5 = uVar4 * 0x460 + 0x230 + unaff_gp + 0x19170;
      do {
        cVar3 = cVar3 + -1;
        puVar6[1] = *puVar6;
        FUN_ram_02d10ba6(iVar5 + 0x118,iVar5,0x118);
        puVar6 = puVar6 + -1;
        iVar5 = iVar5 + -0x118;
      } while (cVar3 != '\0');
      *(undefined4 *)(unaff_gp + 0x19140 + uVar4 * 0x10) = *(undefined4 *)(param_1 + 0xd4);
      *(uint *)(unaff_gp + -0x1e098 + uVar4 * 4) = uVar2 + 1;
      FUN_ram_02d10ba6(unaff_gp + 0x19170 + uVar4 * 0x460,unaff_gp + 0x18e58 + uVar4 * 0x118,0x118);
      *(int *)(unaff_gp + -0x1e0c4 + uVar4 * 4) = *(int *)(unaff_gp + -0x1e0c4 + uVar4 * 4) + 1;
      iVar5 = param_2;
    }
    FUN_ram_02da4bfe(param_1,&local_34,iVar5);
  }
  FUN_ram_02da4dd6(local_34,param_2);
  return 0;
}
