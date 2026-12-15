// 功能：递减 fb_info 引用计数并支持销毁：用原子比较交换循环（ldrex/strex 语义）把引用计数减 1，减到 0 且 fbops->fb_destroy（+0x50）存在时调用该回调释放帧缓冲；否则仅完成计数递减返回。
// 名称：put_fb_info
// 地址：0xc054ac84
// 组件：Linux
// 反编译器：Ghidra 12.2

void put_fb_info(int *param_1)

{
  bool bVar1;
  int iVar2;

  HintPreloadData(param_1);
  do {
    ExclusiveAccess(param_1);
    iVar2 = *param_1;
    bVar1 = (bool)hasExclusiveAccess(param_1);
  } while (!bVar1);
  *param_1 = iVar2 + -1;
  if ((iVar2 + -1 == 0) && (*(code **)(param_1[0x88] + 0x50) != (code *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0xc054aca4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(param_1[0x88] + 0x50))();
    return;
  }
  return;
}
