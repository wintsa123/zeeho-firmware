// 功能：按 i_pos 查找 FAT dentry：igrab 对应 inode 并返回其首个别名 dentry。
// 名称：fat_dget
// 地址：0xc04dbfb8
// 组件：Linux
// 反编译器：Ghidra 12.2

int fat_dget(int param_1,int param_2)

{
  code *pcVar1;
  int iVar2;
  int *piVar3;

  piVar3 = *(int **)(*(int *)(param_1 + 600) + 0x4bc + ((uint)(param_2 * 0x61c88647) >> 0x18) * 4);
  while( true ) {
    if ((piVar3 == (int *)0x0) || (piVar3 == (int *)0x38)) {
      return 0;
    }
    if (piVar3[0xd] != param_1) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(2,0xc04dc002);
      (*pcVar1)();
    }
    if ((piVar3[-7] == param_2) && (iVar2 = igrab(piVar3 + 6), iVar2 != 0)) break;
    piVar3 = (int *)*piVar3;
  }
  return iVar2;
}
