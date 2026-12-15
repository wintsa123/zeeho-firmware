// 功能：内部函数：作为内部辅助例程处理外设总线/接口相关逻辑；调用 FUN_00f58e68、FUN_00f3e9bc、FUN_00f19ce4、FUN_00f3e9f8，使用字符串 "uart_read timeout! "，根据条件分支处理，包含循环遍历。
// 名称：FUN_00f30ffc
// 地址：0xf30ffc
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_00f30ffc(undefined4 param_1,int param_2,uint param_3,code *param_4,undefined4 param_5)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int unaff_r9;

  uVar7 = *(uint *)(unaff_r9 + 0x80);
  iVar2 = FUN_00f58e68(0xffffffff,uVar7,param_3,param_4,param_1,param_2);
  if (uVar7 < 1000000) {
    iVar3 = FUN_00f58e68(uVar7,10000);
    uVar6 = FUN_00f58e68(iVar3 * 10000000,100);
  }
  else {
    iVar3 = FUN_00f58e68(uVar7,1000000);
    uVar6 = iVar3 * 10000000;
  }
  if (uVar6 == 0) {
    uVar6 = 1;
  }
  _DAT_9c0031e8 = 0x1234;
  uVar5 = _DAT_9c0031e0 | _DAT_9c0031e4 << 0x10;
  if (uVar7 * iVar2 - uVar5 < uVar6) {
    iVar3 = *(int *)(unaff_r9 + 0x88);
    uVar4 = FUN_00f58e68(uVar7,1000);
    iVar2 = FUN_00f58e68(uVar5,uVar4);
    *(int *)(unaff_r9 + 0x88) = iVar2 + iVar3;
    _DAT_9c003180 = 0;
    _DAT_9c003184 = 0;
    uVar5 = 0;
    _DAT_9c003188 = 0;
  }
  while (iVar2 = FUN_00f3e9bc(param_1), iVar2 == 0) {
    _DAT_9c0031e8 = 0x1234;
    if (uVar5 + uVar6 <= (_DAT_9c0031e0 | _DAT_9c0031e4 << 0x10)) {
      FUN_00f19ce4("uart_read timeout!\n");
      (*param_4)(param_5);
      return 0xffffffff;
    }
  }
  uVar7 = 0;
  do {
    do {
      iVar2 = FUN_00f3e9bc(param_1);
      if (iVar2 == 0) {
        return uVar7;
      }
      uVar1 = FUN_00f3e9f8(param_1);
    } while (param_3 <= uVar7);
    *(undefined1 *)(param_2 + uVar7) = uVar1;
    uVar7 = uVar7 + 1;
  } while (uVar7 != param_3);
  return uVar7;
}
