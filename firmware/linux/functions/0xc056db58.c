// 功能：图形驱动系统接口检查参数并将指定长度的数据复制到目标缓冲。
// 名称：gckOS_MemCopy
// 地址：0xc056db58
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 gckOS_MemCopy(void *param_1,void *param_2,size_t param_3)

{
  if (param_1 == (void *)0x0 || (param_2 == (void *)0x0 || param_3 == 0)) {
    return 0xffffffff;
  }
  mmiocpy(param_1,param_2,param_3);
  return 0;
}
