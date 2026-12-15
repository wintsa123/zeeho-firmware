// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、s，使用字符串 "%s(%d):%s(): error! "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d4d4bc
// 地址：0x2d4d4bc
// 组件：eCos
// 反编译器：Ghidra 12.2

uint FUN_ram_02d4d4bc(void)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 uVar3;
  byte *pbVar4;
  int unaff_gp;

  if (*(int *)(unaff_gp + -0x25c4) == 0) {
    uVar3 = 0x444;
  }
  else {
    puVar1 = *(undefined4 **)(unaff_gp + -0x25c8);
    if (puVar1 != (undefined4 *)0x0) {
      pbVar4 = (byte *)*puVar1;
      if ((uint)*pbVar4 == (uint)*(byte *)(puVar1 + 1)) {
        uVar2 = (uint)pbVar4[1];
      }
      else {
        uVar2 = pbVar4[*(byte *)(puVar1 + 1) + 0x4f6] - 1;
      }
      return (uint)(*(byte *)((int)puVar1 + 5) == uVar2);
    }
    uVar3 = 0x44a;
  }
  FUN_ram_02e6869e("%s(%d):%s(): error!\n","pgc/pgc_core.c",uVar3,"_DVD_PGC_IsLastCellInPG");
  return 0xffffffff;
}
