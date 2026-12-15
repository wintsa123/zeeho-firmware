// 功能：在模块 __bug_table 中按异常地址查找对应 bug_entry
// 名称：find_bug.part.0
// 地址：0xc052e2a4
// 组件：Linux
// 反编译器：Ghidra 12.2

int find_bug_part_0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;

  puVar4 = DAT_c081cf64;
  if ((undefined4 **)DAT_c081cf64 != &DAT_c081cf64) {
    do {
      if (puVar4[-1] != 0) {
        iVar3 = 0;
        iVar2 = puVar4[2];
        do {
          iVar1 = iVar3 * 8;
          iVar3 = iVar3 + 1;
          if (*(int *)(puVar4[2] + iVar1) == param_1) {
            return iVar2;
          }
          iVar2 = iVar2 + 8;
        } while (iVar3 != puVar4[-1]);
      }
      puVar4 = (undefined4 *)*puVar4;
    } while ((undefined4 **)puVar4 != &DAT_c081cf64);
  }
  return 0;
}
