// 功能：调用当前压缩算法的 compress 回调，把 4K 源页压缩到流缓冲并设置输出上限。
// 名称：zcomp_compress
// 地址：0xc0592df4
// 组件：Linux
// 反编译器：Ghidra 12.2

void zcomp_compress(undefined4 *param_1,undefined4 param_2,undefined4 *param_3)

{
  *param_3 = 0x2000;
  (**(code **)(param_1[1] + 4))(param_1[1],param_2,0x1000,*param_1,param_3);
  return;
}
