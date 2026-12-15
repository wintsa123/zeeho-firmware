// 功能：替换 bprm->interp 解释器路径名：释放旧的动态字符串后 kstrdup 新名，失败返回 -ENOMEM
// 名称：bprm_change_interp
// 地址：0xc0496328
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 bprm_change_interp(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 extraout_r2;
  int iVar2;
  int extraout_r3;

  iVar2 = *(int *)(param_2 + 0xb0);
  if (*(int *)(param_2 + 0xb4) != iVar2) {
    kfree();
    iVar2 = extraout_r3;
    param_3 = extraout_r2;
  }
  iVar2 = kstrdup(param_1,0x24000c0,param_3,iVar2,param_4);
  *(int *)(param_2 + 0xb4) = iVar2;
  if (iVar2 == 0) {
    uVar1 = 0xfffffff4;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
