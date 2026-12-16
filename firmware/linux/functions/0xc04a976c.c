// 功能：分配 simple_xattr 结构：为 name/value 结构体 kmalloc size+16 字节，初始化 value 长度字段并 mmiocpy 复制值数据，失败返回 NULL
// 名称：simple_xattr_alloc
// 地址：0xc04a976c
// 组件：Linux
// 反编译器：Ghidra 12.2

int simple_xattr_alloc(void *param_1,size_t param_2)

{
  int iVar1;

  if (param_2 + 0x10 < 0x10) {
    iVar1 = 0;
  }
  else {
    iVar1 = __kmalloc(param_2 + 0x10,0x24000c0);
    if (iVar1 != 0) {
      *(size_t *)(iVar1 + 0xc) = param_2;
      mmiocpy((void *)(iVar1 + 0x10),param_1,param_2);
    }
  }
  return iVar1;
}
