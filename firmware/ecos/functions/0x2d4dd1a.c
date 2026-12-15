// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、s，使用字符串 "[PGC]: Cell Number Error!! "，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02d4dd1a
// 地址：0x2d4dd1a
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d4dd1a(char *param_1,uint param_2)

{
  byte bVar1;
  byte *pbVar2;
  byte *pbVar3;
  uint uVar4;
  int unaff_gp;

  pbVar2 = (byte *)**(undefined4 **)(unaff_gp + -0x25c8);
  if (pbVar2[1] < param_2) {
    FUN_ram_02e6869e("[PGC]: Cell Number Error!!\n");
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","pgc/pgc_core.c",0xa8a,"_DVD_PGC_GetProgramNumber");
    return 0xffffffff;
  }
  pbVar3 = pbVar2 + 0x4f6;
  uVar4 = 0;
  while( true ) {
    if ((uint)*pbVar2 <= (uVar4 & 0xff)) {
      return 0;
    }
    if (uVar4 == *pbVar2 - 1) break;
    bVar1 = *pbVar3;
    pbVar3 = pbVar3 + 1;
    if ((bVar1 <= param_2) && (param_2 < *pbVar3)) break;
    uVar4 = uVar4 + 1;
  }
  *param_1 = (char)uVar4 + '\x01';
  return 0;
}
