// 功能：完成 open 流程：设置 file 的 dentry 并调用 do_dentry_open，成功后置 FMODE_OPENED(2) 标志
// 名称：finish_open
// 地址：0xc0490d1c
// 组件：Linux
// 反编译器：Ghidra 12.2

void finish_open(int param_1,int param_2,undefined4 param_3,uint *param_4)

{
  code *pcVar1;
  int iVar2;

  if ((int)(*param_4 << 0x1e) < 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc0490d3a);
    (*pcVar1)();
  }
  *(int *)(param_1 + 0xc) = param_2;
  iVar2 = do_dentry_open_constprop_0
                    (param_1,*(undefined4 *)(param_2 + 0x28),param_3,param_4,param_4);
  if (iVar2 == 0) {
    *param_4 = *param_4 | 2;
  }
  return;
}
