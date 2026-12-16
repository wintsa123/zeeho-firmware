// 功能：注册 xfrm 模式处理程序：校验 mode<=4，占槽并通过 try_module_get 保存模块引用。
// 名称：xfrm_register_mode
// 地址：0xc068d9fc
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 xfrm_register_mode(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uStack_18;

  if (4 < *(uint *)(param_1 + 0x18)) {
    return 0xffffffea;
  }
  if (param_2 < 0x2b) {
    iVar3 = *(int *)(param_2 * 4 + -0x3f7b1e98);
    if (iVar3 == 0) {
      uVar2 = 0xffffff9f;
    }
    else {
      *(int *)(((uint)&uStack_18 & 0xffffe000) + 4) =
           *(int *)(((uint)&uStack_18 & 0xffffe000) + 4) + 0x200;
      uStack_18 = param_4;
      if (*(int *)(iVar3 + 0x410 + *(int *)(param_1 + 0x18) * 4) == 0) {
        iVar1 = try_module_get(*(undefined4 *)(iVar3 + 0xc));
        if (iVar1 == 0) {
          uVar2 = 0xfffffffe;
        }
        else {
          *(int *)(param_1 + 0x10) = iVar3;
          *(int *)(iVar3 + 0x410 + *(int *)(param_1 + 0x18) * 4) = param_1;
          uVar2 = 0;
        }
      }
      else {
        uVar2 = 0xffffffef;
      }
      __local_bh_enable_ip(0xc068da3a,0x200);
    }
  }
  else {
    uVar2 = 0xffffff9f;
  }
  return uVar2;
}
