// 功能：注册地址族 SA 操作表：按 family 写入全局 xfrm_state_afinfo 数组，冲突返回 -EEXIST。
// 名称：xfrm_state_register_afinfo
// 地址：0xc068d8e8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 xfrm_state_register_afinfo(uint *param_1)

{
  undefined4 uVar1;
  undefined1 auStack_88 [128];

  if (param_1 == (uint *)0x0) {
    return 0xffffffea;
  }
  if (*param_1 < 0x2b) {
    *(int *)(((uint)(auStack_88 + 0x80) & 0xffffe000) + 4) =
         *(int *)(((uint)(auStack_88 + 0x80) & 0xffffe000) + 4) + 0x200;
    if (*(int *)(*param_1 * 4 + -0x3f7b1e98) == 0) {
      *(uint **)(*param_1 * 4 + -0x3f7b1e98) = param_1;
      uVar1 = 0;
    }
    else {
      uVar1 = 0xffffffef;
    }
    __local_bh_enable_ip(0xc068d91a,0x200);
  }
  else {
    uVar1 = 0xffffff9f;
  }
  return uVar1;
}
