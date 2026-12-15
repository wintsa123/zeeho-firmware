// 功能：ablkcipher tfm 的 setkey 实现：校验密钥长度范围与地址对齐，必要时分配对齐缓冲拷贝密钥后调用底层 setkey 回调，最后清零并释放临时缓冲。
// 名称：setkey
// 地址：0xc05075cc
// 组件：Linux
// 反编译器：Ghidra 12.2

void setkey(char *__key)

{
  int iVar1;
  void *in_r1;
  uint in_r2;
  uint uVar2;
  void *__dest;
  int iVar3;

  iVar3 = *(int *)(__key + 0x20);
  uVar2 = *(uint *)(iVar3 + 0x1c);
  if ((in_r2 < *(uint *)(iVar3 + 0xc4)) || (*(uint *)(iVar3 + 200) < in_r2)) {
    *(uint *)__key = *(uint *)__key | 0x200000;
  }
  else {
    if (((uint)in_r1 & uVar2) == 0) {
                    /* WARNING: Could not recover jumptable at 0xc05075f6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(iVar3 + 0xac))();
      return;
    }
    iVar1 = __kmalloc(uVar2 + in_r2,0x2080020);
    if (iVar1 != 0) {
      __dest = (void *)(iVar1 + uVar2 & ~uVar2);
      mmiocpy(__dest,in_r1,in_r2);
      (**(code **)(iVar3 + 0xac))(__key,__dest);
      if (in_r2 != 0) {
        __memzero(__dest);
      }
      kfree(iVar1);
    }
  }
  return;
}
