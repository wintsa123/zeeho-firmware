// 功能："null" 压缩算法实现：输出容量不足返回 -EINVAL，否则把输入原样拷贝到输出并写回压缩后长度。
// 名称：null_compress
// 地址：0xc050a0a0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 null_compress(undefined4 param_1,void *param_2,uint param_3,void *param_4,uint *param_5)

{
  if (*param_5 < param_3) {
    return 0xffffffea;
  }
  mmiocpy(param_4,param_2,param_3);
  *param_5 = param_3;
  return 0;
}
