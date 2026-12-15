// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d6750e、FUN_ram_02d6c330、FUN_ram_02d6c304、FUN_ram_02d6c35c、FUN_ram_02d63dca，操作全局量 LAB_ram_02d6814e、LAB_ram_02d68266，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d68130
// 地址：0x2d68130
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d68130(char *param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  int unaff_gp;
  int local_2c;
  uint local_28;
  uint local_24;

  local_2c = 0;
  FUN_ram_02d6750e(&local_2c);
  if (local_2c != 0x10) {
LAB_ram_02d6814e:
    iVar1 = 0;
    goto LAB_ram_02d68266;
  }
  if (*param_1 == '\x03') {
    if (*(short *)(*(int *)(*(int *)(unaff_gp + -0x2558) + 0x48) + 10) == 0) goto LAB_ram_02d6814e;
    iVar1 = FUN_ram_02d6c330(*(uint *)(param_1 + 0x14) & 0xffffff);
    uVar2 = FUN_ram_02d6c304(iVar1 + (uint)*(ushort *)
                                            (*(int *)(*(int *)(unaff_gp + -0x2558) + 0x48) + 10) * 5
                            );
    iVar1 = FUN_ram_02d6c35c(uVar2 & 0xffffff);
    uVar2 = *(uint *)(param_1 + 0x14) & 0xffffff;
LAB_ram_02d68204:
    iVar4 = FUN_ram_02d6c35c(uVar2);
    iVar1 = iVar1 - iVar4;
  }
  else {
    if (*param_1 != '\x01') {
      return;
    }
    if (*(short *)(*(int *)(*(int *)(unaff_gp + -0x2558) + 0x48) + 10) == 0) goto LAB_ram_02d6814e;
    iVar1 = FUN_ram_02d6c330(*(uint *)(param_1 + 0xc) & 0xffffff);
    iVar6 = iVar1 + (uint)*(ushort *)(*(int *)(*(int *)(unaff_gp + -0x2558) + 0x48) + 10) * 5;
    uVar3 = FUN_ram_02d6c304(iVar6);
    iVar4 = FUN_ram_02d63dca();
    if (iVar4 == 0) {
LAB_ram_02d681e0:
      iVar1 = FUN_ram_02d6c35c(uVar3);
      uVar2 = *(uint *)(*(int *)(*(int *)(unaff_gp + -0x2558) + 0x4c) + *(int *)(param_1 + 4) * 10 +
                       0x12);
      goto LAB_ram_02d68204;
    }
    uVar7 = *(undefined4 *)(*(int *)(unaff_gp + -0x2558) + 0xbc);
    uVar5 = FUN_ram_02d6c304(iVar1);
    iVar1 = FUN_ram_02d6c1bc(uVar7,uVar5,&local_28);
    if (iVar1 != 0) goto LAB_ram_02d681e0;
    uVar7 = *(undefined4 *)(*(int *)(unaff_gp + -0x2558) + 0xbc);
    uVar5 = FUN_ram_02d6c304(iVar6);
    iVar1 = FUN_ram_02d6c1bc(uVar7,uVar5,&local_24);
    if ((iVar1 != 0) || (local_24 <= local_28)) goto LAB_ram_02d681e0;
    iVar1 = local_24 - local_28;
  }
  if (iVar1 == 0) {
    iVar1 = 1;
  }
LAB_ram_02d68266:
  FUN_ram_02d64506(iVar1);
  return;
}
