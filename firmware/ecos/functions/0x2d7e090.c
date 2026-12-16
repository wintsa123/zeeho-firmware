// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1adfc、FUN_ram_02d7d1e4、FUN_ram_02e472a8、FUN_ram_02d7e072、FUN_ram_02d7d626，操作全局量 LAB_ram_02d7e15e，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02d7e090
// 地址：0x2d7e090
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d7e090(int param_1)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 local_38;
  int local_34;

  bVar2 = false;
  iVar7 = *(int *)(param_1 + 0x18);
  iVar6 = *(int *)(param_1 + 0x1c);
  *(undefined4 *)(param_1 + 0x34) = 1;
  local_38 = 0;
  uVar9 = 0;
  do {
    if ((*(char *)(iVar6 + 0xe0) != '\x02') || (bVar1 = false, *(int *)(iVar6 + 0x110) == 0)) {
      do {
        iVar3 = FUN_ram_02d1adfc(*(undefined4 *)(param_1 + 0x14),0);
      } while (iVar3 == 0);
      bVar1 = true;
    }
    iVar8 = 0;
    iVar3 = 0;
    do {
      if ((*(char *)(iVar6 + 0xe0) == '\x02') && (*(int *)(iVar6 + 0x110) == 0))
      goto LAB_ram_02d7e15e;
      if ((*(char *)(iVar6 + 0xe0) == '\x02') &&
         ((*(uint *)(iVar6 + 0x28) & *(uint *)(iVar6 + 0x2c)) != 0)) {
        return uVar9;
      }
      if ((*(byte *)(iVar7 + 0x50) >> 2 & 1) != 0) break;
      if (*(int *)(iVar6 + 0x14) == 0) {
        local_34 = iVar3;
      }
      else {
        uVar4 = FUN_ram_02d7d1e4(*(undefined4 *)(iVar6 + 0x20));
        FUN_ram_02e472a8(0x19,uVar4,&local_34);
      }
      if (iVar8 == *(int *)(iVar6 + 0x40)) {
        iVar5 = FUN_ram_02d7e072(iVar6);
        if ((iVar5 == 6) && (iVar3 != local_34)) {
          local_38 = 0;
          iVar3 = local_34;
        }
      }
      else {
        iVar8 = *(int *)(iVar6 + 0x40);
        local_38 = 0;
      }
      iVar5 = FUN_ram_02d7d626(iVar7,&local_38);
    } while (iVar5 != -1);
    uVar9 = 0xffffffff;
LAB_ram_02d7e15e:
    if ((bVar1) || (bVar2)) {
      return uVar9;
    }
    bVar2 = true;
  } while( true );
}
