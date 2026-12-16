// 功能：遍历进程 files 的 fd 表：从 start 起扫描 fd 数组，对每个非空 file 调用回调 fn(fd, file, arg)，回调返回非零则立即返回该值；用于 fd 相关诊断与遍历。
// 名称：iterate_fd
// 地址：0xc04a4014
// 组件：Linux
// 反编译器：Ghidra 12.2

int iterate_fd(int param_1,uint param_2,code *param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  uint *puVar3;
  undefined4 uVar4;

  if (param_1 == 0) {
    return 0;
  }
  puVar3 = *(uint **)(param_1 + 0x10);
  uVar2 = *puVar3;
  uVar4 = param_4;
  if (param_2 < uVar2) {
    do {
      iVar1 = *(int *)(puVar3[1] + param_2 * 4);
      if (iVar1 != 0) {
        iVar1 = (*param_3)(param_4,iVar1,param_2,uVar2,uVar4);
        if (iVar1 != 0) {
          return iVar1;
        }
        uVar2 = *puVar3;
      }
      param_2 = param_2 + 1;
    } while (param_2 < uVar2);
  }
  return 0;
}
