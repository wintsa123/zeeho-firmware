// 功能：图形驱动系统接口向非空输出指针写入 1，表示此实现要求复制用户数据。
// 名称：gckOS_QueryNeedCopy
// 地址：0xc056d2b4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 gckOS_QueryNeedCopy(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  if (param_3 == (undefined4 *)0x0) {
    return 0xffffffff;
  }
  *param_3 = 1;
  return 0;
}
