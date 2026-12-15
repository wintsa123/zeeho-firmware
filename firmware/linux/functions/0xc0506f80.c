// 功能：处理 ablkcipher walk 的异步完成：遍历待完成请求链表，把结果拷贝回 scatterwalk 并释放请求结构。
// 名称：__ablkcipher_walk_complete
// 地址：0xc0506f80
// 组件：Linux
// 反编译器：Ghidra 12.2

void __ablkcipher_walk_complete(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;

  piVar4 = *(int **)(param_1 + 0x28);
  piVar1 = (int *)*piVar4;
  while (piVar4 != (int *)(param_1 + 0x28)) {
    scatterwalk_copychunks(piVar4[5],piVar4 + 2,piVar4[4],1);
    iVar2 = *piVar4;
    piVar3 = (int *)piVar4[1];
    *(int **)(iVar2 + 4) = piVar3;
    *piVar3 = iVar2;
    *piVar4 = 0x100;
    piVar4[1] = 0x200;
    kfree(piVar4);
    piVar4 = piVar1;
    piVar1 = (int *)*piVar1;
  }
  return;
}
