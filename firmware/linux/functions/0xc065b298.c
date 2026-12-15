// 功能：丢弃未被 accept 的子请求套接字：释放其路由与引用，必要时调用 inet_csk_destroy_sock 回收。
// 名称：inet_child_forget
// 地址：0xc065b298
// 组件：Linux
// 反编译器：Ghidra 12.2

void inet_child_forget(int param_1,int param_2,int param_3,undefined4 param_4)

{
  code *pcVar1;
  undefined4 extraout_r1;
  uint *puVar2;
  uint uVar3;
  undefined4 uStack_18;

  uStack_18 = param_4;
  (**(code **)(*(int *)(param_1 + 0x20) + 8))(param_3,0x800);
  *(int *)(((uint)&uStack_18 & 0xffffe000) + 4) =
       *(int *)(((uint)&uStack_18 & 0xffffe000) + 4) + 0x200;
  *(undefined4 *)(param_3 + 0x5c) = 0xffffffff;
  *(uint *)(param_3 + 0x50) = *(uint *)(param_3 + 0x50) | 1;
  *(undefined4 *)(param_3 + 0x184) = 0;
  *(undefined4 *)(param_3 + 0xb4) = 0;
  __local_bh_enable_ip(inet_child_forget,0x200);
  puVar2 = *(uint **)(*(int *)(param_1 + 0x20) + 0x88);
  uVar3 = *puVar2;
  *puVar2 = uVar3 + 1;
  puVar2[1] = puVar2[1] + (uint)(0xfffffffe < uVar3);
  if ((*(char *)(param_1 + 0xe1) == '\x06') && (*(char *)(param_2 + 200) != '\0')) {
    if ((*(int *)(param_3 + 0x588) != param_2) ||
       (*(int *)(*(int *)(param_3 + 0x588) + 0x50) != param_1)) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(2,0xc065b31e);
      (*pcVar1)();
    }
    *(undefined4 *)(param_3 + 0x588) = 0;
  }
  inet_csk_destroy_sock(param_3,extraout_r1,puVar2,uStack_18);
  return;
}
