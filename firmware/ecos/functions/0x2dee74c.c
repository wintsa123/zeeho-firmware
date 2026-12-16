// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02dec63a、FUN_ram_02dec296、FUN_ram_02dec626，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02dee74c
// 地址：0x2dee74c
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02dee74c(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined8 uVar7;
  int local_24;

  local_24 = 0;
  uVar7 = FUN_ram_02dec63a(param_1,1,&local_24);
  if ((int)uVar7 != 2) {
    iVar4 = 0xb;
    if (local_24 == 1) {
      iVar4 = 0x13;
    }
    iVar1 = FUN_ram_02dec296(param_1,(int)((ulonglong)uVar7 >> 0x20),iVar4,0);
    if (iVar1 != 1) {
      iVar1 = param_1 + *(int *)(param_1 + 0x980) * 0x20;
      uVar2 = *(uint *)(iVar1 + 0x850);
      uVar5 = uVar2 - (iVar4 + 1);
      iVar6 = param_1 + 0xa28;
      *(uint *)(iVar1 + 0x850) = uVar5;
      *(uint *)(iVar1 + 0x854) = *(int *)(iVar1 + 0x854) - (uint)(uVar2 < uVar5);
      iVar4 = FUN_ram_02dec63a(param_1,4,iVar6);
      if (iVar4 != 2) {
        uVar3 = *(undefined4 *)(param_1 + 0xa08);
        iVar1 = param_1 + *(int *)(param_1 + 0x980) * 0x20;
        uVar2 = *(uint *)(iVar1 + 0x850);
        iVar4 = *(int *)(iVar1 + 0x854);
        uVar5 = uVar2 - 4;
        *(undefined4 *)(param_1 + 0x694) = uVar3;
        *(uint *)(iVar1 + 0x850) = uVar5;
        *(uint *)(iVar1 + 0x854) = iVar4 + -1 + (uint)(uVar5 < uVar2);
        if (*(int *)(param_1 + 0x6b0) < 1) {
          return 10;
        }
        *(undefined4 *)(param_1 + *(int *)(param_1 + 0x9d0) * 0x24 + 0x6d0) = uVar3;
        iVar4 = 4;
        if (local_24 == 1) {
          iVar4 = 8;
        }
        iVar1 = FUN_ram_02dec626(param_1,iVar4,iVar6);
        if (iVar1 != 2) {
          uVar3 = *(undefined4 *)(param_1 + 0xa08);
          iVar1 = param_1 + *(int *)(param_1 + 0x980) * 0x20;
          uVar2 = *(uint *)(iVar1 + 0x850);
          uVar5 = uVar2 - iVar4;
          iVar4 = *(int *)(iVar1 + 0x854);
          *(undefined4 *)(param_1 + 0x690) = uVar3;
          *(uint *)(iVar1 + 0x850) = uVar5;
          *(uint *)(iVar1 + 0x854) = iVar4 - (uint)(uVar2 < uVar5);
          *(undefined4 *)(param_1 + *(int *)(param_1 + 0x9d0) * 0x24 + 0x6cc) = uVar3;
          iVar4 = FUN_ram_02dec63a(param_1,2,iVar6);
          if (iVar4 != 2) {
            iVar4 = param_1 + *(int *)(param_1 + 0x980) * 0x20;
            uVar2 = *(uint *)(iVar4 + 0x850);
            uVar5 = uVar2 - 2;
            *(uint *)(iVar4 + 0x850) = uVar5;
            *(uint *)(iVar4 + 0x854) = *(int *)(iVar4 + 0x854) + -1 + (uint)(uVar5 < uVar2);
            iVar4 = FUN_ram_02dec296(param_1,iVar4,2,0);
            if (iVar4 != 1) {
              iVar1 = param_1 + *(int *)(param_1 + 0x980) * 0x20;
              uVar5 = *(uint *)(iVar1 + 0x850);
              uVar2 = uVar5 - 2;
              iVar4 = *(int *)(param_1 + 0x290);
              *(uint *)(iVar1 + 0x850) = uVar2;
              uVar3 = *(undefined4 *)(param_1 + 0x690);
              *(uint *)(iVar1 + 0x854) = (uint)(uVar2 < uVar5) + *(int *)(iVar1 + 0x854) + -1;
              *(undefined4 *)(iVar4 + 8) = uVar3;
              *(undefined4 *)(iVar4 + 0xc) = *(undefined4 *)(param_1 + 0x694);
              *(undefined4 *)(param_1 + 0x690) = 0;
              *(undefined4 *)(param_1 + 0x694) = 0;
              iVar4 = FUN_ram_02dec296(param_1);
              if (iVar4 != 1) {
                param_1 = param_1 + *(int *)(param_1 + 0x980) * 0x20;
                *(undefined4 *)(param_1 + 0x850) = 0;
                *(undefined4 *)(param_1 + 0x854) = 0;
                return 1;
              }
            }
          }
        }
      }
    }
  }
  return 2;
}
