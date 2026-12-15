// 功能：按显示变量查找匹配的 fb_videomode：调用 fb_var_to_videomode 把 var 转成 videomode，遍历模式链表用 fb_mode_is_equal 逐项比较，找到返回该模式指针，未找到返回 NULL。
// 名称：fb_match_mode
// 地址：0xc054c148
// 组件：Linux
// 反编译器：Ghidra 12.2

int fb_match_mode(undefined4 param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  undefined1 auStack_48 [56];

  fb_var_to_videomode(auStack_48,param_1);
  piVar2 = (int *)*param_2;
  while( true ) {
    if (param_2 == piVar2) {
      return 0;
    }
    iVar1 = fb_mode_is_equal(piVar2 + 2,auStack_48);
    if (iVar1 != 0) break;
    piVar2 = (int *)*piVar2;
  }
  return (int)(piVar2 + 2);
}
