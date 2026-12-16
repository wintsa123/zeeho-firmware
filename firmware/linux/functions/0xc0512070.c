// 功能：Jitterentropy 熵收集器分配：分配 0x48 字节收集器结构，若不使用 OSR 模式则再分配 0x800 字节混洗内存并设置默认内存大小/延迟参数，失败释放并返回 NULL。
// 名称：jent_entropy_collector_alloc
// 地址：0xc0512070
// 组件：Linux
// 反编译器：Ghidra 12.2

int jent_entropy_collector_alloc(int param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iStack_14;

  iVar1 = jent_zalloc(0x48);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    if ((param_2 & 4) == 0) {
      uVar2 = jent_zalloc(0x800);
      *(undefined4 *)(iVar1 + 0x34) = uVar2;
      if (*(int *)(iVar1 + 0x34) == 0) {
        jent_zfree(iVar1);
        return 0;
      }
      *(undefined4 *)(iVar1 + 0x40) = 0x20;
      *(undefined4 *)(iVar1 + 0x3c) = 0x40;
      *(undefined4 *)(iVar1 + 0x44) = 0x80;
    }
    iStack_14 = param_1;
    if (param_1 == 0) {
      iStack_14 = 1;
    }
    *(int *)(iVar1 + 0x2c) = iStack_14;
    *(byte *)(iVar1 + 0x30) = *(byte *)(iVar1 + 0x30) | 1;
    if ((param_2 & 1) != 0) {
      *(byte *)(iVar1 + 0x30) = *(byte *)(iVar1 + 0x30) & 0xfe;
    }
    if ((param_2 & 2) != 0) {
      *(byte *)(iVar1 + 0x30) = *(byte *)(iVar1 + 0x30) | 2;
    }
    jent_gen_entropy(iVar1);
  }
  return iVar1;
}
