// 功能：复制 SCM 文件列表：按原计数 kmemdup 新的 scm_fp_list，为其中每个文件增加引用计数并指向当前用户结构，返回新列表或 NULL。
// 名称：scm_fp_dup
// 地址：0xc06215f4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined2 * scm_fp_dup(short *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  undefined2 *puVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;

  if (param_1 == (short *)0x0) {
    return (undefined2 *)0x0;
  }
  puVar2 = (undefined2 *)kmemdup(param_1,(*param_1 + 2) * 4,0x24000c0,param_4,param_4);
  if (puVar2 == (undefined2 *)0x0) {
    return (undefined2 *)0x0;
  }
  if (0 < *param_1) {
    piVar5 = (int *)(param_1 + 2);
    iVar3 = 0;
    do {
      piVar5 = piVar5 + 1;
      piVar4 = (int *)(*piVar5 + 0x18);
      HintPreloadData(piVar4);
      do {
        ExclusiveAccess(piVar4);
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = *piVar4 + 1;
      iVar3 = iVar3 + 1;
    } while (iVar3 < *param_1);
  }
  puVar2[1] = *puVar2;
  piVar5 = *(int **)(param_1 + 2);
  HintPreloadData(piVar5);
  do {
    ExclusiveAccess(piVar5);
    bVar1 = (bool)hasExclusiveAccess(piVar5);
  } while (!bVar1);
  *piVar5 = *piVar5 + 1;
  *(int **)(puVar2 + 2) = piVar5;
  return puVar2;
}
