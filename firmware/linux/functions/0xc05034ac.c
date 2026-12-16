// 功能：user 类型密钥的 preparse 回调：校验数据长度 1..0x7fff 且指针非空，用 __kmalloc 分配 len+0x10 的 payload 结构，记录长度并拷贝用户数据，失败返回错误。
// 名称：user_preparse
// 地址：0xc05034ac
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 user_preparse(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  void *__src;
  size_t __n;

  __n = *(size_t *)(param_1 + 0x18);
  if ((0x7ffe < __n - 1) || (*(int *)(param_1 + 0x14) == 0)) {
    return 0xffffffea;
  }
  iVar1 = __kmalloc(__n + 0x10,0x24000c0,__n - 1,*(int *)(param_1 + 0x14),param_4);
  if (iVar1 == 0) {
    return 0xfffffff4;
  }
  *(int *)(param_1 + 4) = iVar1;
  __src = *(void **)(param_1 + 0x14);
  *(size_t *)(param_1 + 0x1c) = __n;
  *(short *)(iVar1 + 8) = (short)__n;
  mmiocpy((void *)(iVar1 + 0x10),__src,__n);
  return 0;
}
