// 功能：图形驱动内核接口在 +0xd4 保存恢复开关，关闭时将附加值限制为至少 2 并保存到 +0xd8。
// 名称：gckKERNEL_SetRecovery
// 地址：0xc0571d68
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 gckKERNEL_SetRecovery(int param_1,int param_2,uint param_3)

{
  *(int *)(param_1 + 0xd4) = param_2;
  if (param_2 == 0) {
    if (param_3 < 2) {
      param_3 = 2;
    }
    *(uint *)(param_1 + 0xd8) = param_3;
  }
  return 0;
}
