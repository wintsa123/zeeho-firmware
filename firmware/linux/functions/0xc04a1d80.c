// 功能：大小写不敏感（ci）dcache 查找：先 d_hash_and_lookup 查原名，未命中则 d_alloc_parallel 分配并交给 d_splice_alias，若遇到已存在 alias 则 dput 释放新 dentry 并返回已有 alias。
// 名称：d_add_ci
// 地址：0xc04a1d80
// 组件：Linux
// 反编译器：Ghidra 12.2

int * d_add_ci(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int *piVar2;

  piVar1 = (int *)d_hash_and_lookup(param_1[4],param_3,param_3,param_4,param_4);
  if (piVar1 != (int *)0x0) {
    iput(param_2);
    return piVar1;
  }
  if (*param_1 << 3 < 0) {
    piVar1 = (int *)d_alloc_parallel(param_1[4],param_3,param_1[0x1a]);
    if (((int *)0xfffff000 < piVar1) || (-1 < *piVar1 << 3)) {
LAB_c04a1df6:
      iput(param_2);
      return piVar1;
    }
    piVar2 = (int *)d_splice_alias(param_2,piVar1);
    if (piVar2 == (int *)0x0) {
      return piVar1;
    }
    if (piVar1 == (int *)0x0) {
      return piVar2;
    }
  }
  else {
    piVar1 = (int *)d_alloc(param_1[4],param_3);
    if (piVar1 == (int *)0x0) {
      piVar1 = (int *)&DAT_fffffff4;
      goto LAB_c04a1df6;
    }
    piVar2 = (int *)d_splice_alias(param_2,piVar1);
    if (piVar2 == (int *)0x0) {
      return piVar1;
    }
  }
  dput_part_0(piVar1);
  return piVar2;
}
