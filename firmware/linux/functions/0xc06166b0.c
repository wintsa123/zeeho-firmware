// 功能：读取 sockprotoname 扩展属性值：计算协议名长度+1，若提供缓冲区且空间足够则用 mmiocpy 拷贝协议名字符串，返回所需长度。
// 名称：sockfs_xattr_get
// 地址：0xc06166b0
// 组件：Linux
// 反编译器：Ghidra 12.2

int sockfs_xattr_get(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,
                    void *param_5,uint param_6)

{
  size_t __n;

  if (param_5 != (void *)0x0) {
    __n = *(int *)(param_2 + 0x1c) + 1;
    if (param_6 < __n) {
      return -0x22;
    }
    mmiocpy(param_5,*(void **)(param_2 + 0x20),__n);
  }
  return *(int *)(param_2 + 0x1c) + 1;
}
