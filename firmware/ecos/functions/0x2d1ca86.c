// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、FUN_ram_02d1aff2、FUN_ram_02d1ca0a、FUN_ram_02d10b6c、FUN_ram_02d1a142，使用字符串 "Error! valid test cmd[%d ~ %d],cur:%d "，并访问全局量 LAB_ram_02d1cb12，根据条件分支处理。
// 名称：FUN_ram_02d1ca86
// 地址：0x2d1ca86
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d1ca86(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;

  uVar4 = (uint)*(ushort *)(param_1 + 4);
  if (uVar4 < 0x1eb) {
    if (0x1e0 < uVar4) {
      return 0;
    }
    if (uVar4 < 400) {
      uVar3 = 500;
LAB_ram_02d1cb12:
      FUN_ram_02e6869e("Error! valid test cmd[%d ~ %d],cur:%d \n",400,uVar3,uVar4);
      return 0xffffffff;
    }
  }
  else if (uVar4 < 0x1f0) {
    iVar1 = (uVar4 % 10) * 3;
    FUN_ram_02e6869e("cmd :%d delay %d ms\n",uVar4,iVar1);
    iVar1 = FUN_ram_02d1aff2(iVar1);
    if (iVar1 != 0) {
      FUN_ram_02e6869e("[ipc]:error %s %d err\n","rpc_test_handler",0xc2);
    }
  }
  else if (uVar4 != 0x1f0) {
    uVar3 = 499;
    goto LAB_ram_02d1cb12;
  }
  if (*(int *)(param_1 + 8) == 0) {
    iVar1 = FUN_ram_02d1ca0a(param_1 + 0xc,*(undefined2 *)(param_1 + 6));
    if (iVar1 == 0) {
      uVar5 = (uint)*(ushort *)(param_1 + 6);
      FUN_ram_02d10b6c(param_1 + 0xc,uVar4 & 0xff,uVar5);
      if ((uVar5 < 0x3d) ||
         (iVar1 = FUN_ram_02d1a142(param_1,uVar5 + 0x3f & 0xffffffc0), iVar1 == 0)) {
        return 0;
      }
      uVar3 = 0xd9;
LAB_ram_02d1cbf6:
      FUN_ram_02e6869e("[ipc]:error %s %d err\n","rpc_test_handler",uVar3);
      return 0;
    }
  }
  else {
    iVar1 = FUN_ram_02d19e24();
    if (iVar1 == 0) {
      FUN_ram_02e6869e("bus to cpu err:%x %x\n",*(undefined4 *)(param_1 + 8),0);
      return 0xffffffff;
    }
    iVar2 = FUN_ram_02d1a1b6(iVar1,*(ushort *)(param_1 + 6) + 0x3f & 0xffffffc0);
    if (iVar2 != 0) {
      FUN_ram_02e6869e("[ipc]:error %s %d err\n","rpc_test_handler",0xe6);
    }
    iVar2 = FUN_ram_02d1ca0a(iVar1,*(undefined2 *)(param_1 + 6));
    if (iVar2 == 0) {
      FUN_ram_02d10b6c(iVar1,uVar4 & 0xff,*(undefined2 *)(param_1 + 6));
      iVar1 = FUN_ram_02d1a142(iVar1,*(ushort *)(param_1 + 6) + 0x3f & 0xffffffc0);
      if (iVar1 == 0) {
        return 0;
      }
      uVar3 = 0xf1;
      goto LAB_ram_02d1cbf6;
    }
  }
  FUN_ram_02e6869e("check data error\n");
  return 0xffffffff;
}
