// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d7e090、FUN_ram_02d7e99e、FUN_ram_02d7d626，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02d7ea78
// 地址：0x2d7ea78
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d7ea78(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  uint *puVar3;
  undefined4 uVar4;
  int unaff_gp;
  undefined4 local_24;

  uVar4 = *(undefined4 *)(param_1 + 0x18);
  if (((*(uint *)(param_2 + 0x38) & 1) != 0) && (*(int *)(unaff_gp + -0x1defc) != 0x520)) {
    puVar3 = (uint *)(param_2 + 0x38);
    *puVar3 = *puVar3 | 2;
    *puVar3 = *puVar3 & 0xfffffffe;
    if ((*puVar3 >> 1 & 1) != 0) {
      iVar1 = FUN_ram_02d7e090();
      if (iVar1 != 0) {
        return 0xffffffff;
      }
      iVar1 = *(int *)(param_2 + 0x1d0);
      if ((iVar1 != 0) && (*(code **)(iVar1 + 0xc) != (code *)0x0)) {
        (**(code **)(iVar1 + 0xc))(*(undefined4 *)(iVar1 + 0x10));
      }
      *(uint *)(param_2 + 0x38) = *(uint *)(param_2 + 0x38) & 0xfffffffd;
    }
  }
  *(undefined4 *)(unaff_gp + -0x1e1ec) = 0x1344;
  if (*(char *)(param_2 + 1) == '\x01') {
    if ((((*(uint *)(param_2 + 0x38) >> 8 & 1) != 0) ||
        ((*(uint *)(param_2 + 0x38) >> 0x10 & 1) != 0)) && (*(int *)(unaff_gp + -0x1defc) != 0x520))
    {
      puVar3 = (uint *)(param_2 + 0x38);
      *puVar3 = *puVar3 & 0xfffffeff;
      *puVar3 = *puVar3 & 0xfffeffff;
      FUN_ram_02d7e99e(param_2);
      uVar2 = ~*(uint *)(param_2 + 4);
      *(uint *)(param_1 + 0x9c) = *(uint *)(param_1 + 0x9c) & uVar2;
      *(uint *)(param_1 + 0xa0) = *(uint *)(param_1 + 0xa0) & uVar2;
      *(uint *)(param_1 + 0xa4) = uVar2 & *(uint *)(param_1 + 0xa4);
    }
    uVar4 = 0x136e;
  }
  else {
    if (*(char *)(param_2 + 1) == '\x02') {
      return 0;
    }
    if (((*(uint *)(param_2 + 0x38) >> 8 & 1) != 0) && (*(int *)(unaff_gp + -0x1defc) != 0x520)) {
      puVar3 = (uint *)(param_2 + 0x38);
      *puVar3 = *puVar3 | 0x200;
      *puVar3 = *puVar3 & 0xfffffeff;
      local_24 = 0;
      while (((*(uint *)(param_2 + 0x38) >> 9 & 1) != 0 && (*(int *)(unaff_gp + -0x1defc) != 0x520))
            ) {
        iVar1 = FUN_ram_02d7d626(uVar4,&local_24);
        if (iVar1 == -1) {
          return 0xffffffff;
        }
      }
      uVar2 = ~*(uint *)(param_2 + 4);
      *(uint *)(param_1 + 0x9c) = *(uint *)(param_1 + 0x9c) & uVar2;
      *(uint *)(param_1 + 0xa0) = *(uint *)(param_1 + 0xa0) & uVar2;
      *(uint *)(param_1 + 0xa4) = uVar2 & *(uint *)(param_1 + 0xa4);
    }
    *(undefined4 *)(unaff_gp + -0x1e1ec) = 0x138c;
    if (((*(uint *)(param_2 + 0x38) >> 0x10 & 1) != 0) && (*(int *)(unaff_gp + -0x1defc) != 0x520))
    {
      puVar3 = (uint *)(param_2 + 0x38);
      *puVar3 = *puVar3 | 0x20000;
      *puVar3 = *puVar3 & 0xfffeffff;
      local_24 = 0;
      while (((*(uint *)(param_2 + 0x38) >> 0x11 & 1) != 0 &&
             (*(int *)(unaff_gp + -0x1defc) != 0x520))) {
        iVar1 = FUN_ram_02d7d626(uVar4,&local_24);
        if (iVar1 == -1) {
          return 0xffffffff;
        }
      }
    }
    uVar4 = 0x139d;
  }
  *(undefined4 *)(unaff_gp + -0x1e1ec) = uVar4;
  return 0;
}
