// 功能：设置共享队列基址，按查询返回的计数逐项取得记录，经记录偏移 0x24 的函数指针分派。
// 名称：FUN_00103f20
// 地址：0x103f20
// 组件：fw_patch_u03.bin
// 反编译器：Ghidra 12.2，按原始 Thumb 指令及补丁表复核

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00103f20(void)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  char cVar4;
  int iVar5;
  char cVar6;

  *_DAT_00103f84 = _DAT_00103f88;
  cVar4 = func_0x00084a94(_DAT_00103f8c);
  uVar3 = _DAT_00103f94;
  iVar2 = _DAT_00103f90;
  piVar1 = _DAT_00103f84;
  cVar6 = cVar4 + -1;
  if ('\0' < cVar4) {
    do {
      iVar5 = func_0x000848cc(*piVar1 + 0xc);
      if (iVar5 == 0) {
        (**(code **)(iVar2 + 0x68))(0,0,0);
      }
      func_0x000841f0(uVar3,*(undefined4 *)(iVar5 + 0x24));
      if (*(code **)(iVar5 + 0x24) != (code *)0x0) {
        (**(code **)(iVar5 + 0x24))(iVar5);
      }
      cVar6 = cVar6 + -1;
    } while (cVar6 != -1);
  }
  return;
}
