// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、s，使用字符串 "%s(%d):%s(): error! "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d4d526
// 地址：0x2d4d526
// 组件：eCos
// 反编译器：Ghidra 12.2

uint FUN_ram_02d4d526(void)

{
  int *piVar1;
  uint uVar2;
  undefined4 uVar3;
  int unaff_gp;

  if (*(int *)(unaff_gp + -0x25c4) == 0) {
    uVar3 = 0x468;
  }
  else {
    piVar1 = *(int **)(unaff_gp + -0x25c8);
    if (piVar1 != (int *)0x0) {
      if (*(byte *)(piVar1 + 1) == 1) {
        uVar2 = *(byte *)((int)piVar1 + 5) - 1;
      }
      else {
        uVar2 = (uint)(*(byte *)((int)piVar1 + 5) ^
                      *(byte *)((uint)*(byte *)(piVar1 + 1) + *piVar1 + 0x4f5));
      }
      return (uint)(uVar2 == 0);
    }
    uVar3 = 0x46e;
  }
  FUN_ram_02e6869e("%s(%d):%s(): error!\n","pgc/pgc_core.c",uVar3,"_DVD_PGC_IsFirstCellInPG");
  return 0xffffffff;
}
