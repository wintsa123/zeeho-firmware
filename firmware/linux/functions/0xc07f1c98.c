// 功能：为网络命名空间注册 net/unix sysctl 表：拷贝模板、绑定 netns 字段并登记，失败时释放拷贝表。
// 名称：unix_sysctl_register
// 地址：0xc07f1c98
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
unix_sysctl_register(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;

  puVar1 = (undefined4 *)kmemdup(&DAT_c0832734,0x48,0x24000c0,param_4,param_4);
  if (puVar1 == (undefined4 *)0x0) {
    uVar3 = 0xfffffff4;
  }
  else {
    if (*(undefined **)(param_1 + 0x30) != &DAT_c0808774) {
      *puVar1 = 0;
    }
    puVar1[1] = param_1 + 0x118;
    iVar2 = register_net_sysctl(param_1,"net/unix",puVar1);
    *(int *)(param_1 + 0x11c) = iVar2;
    if (iVar2 == 0) {
      kfree(puVar1);
      uVar3 = 0xfffffff4;
    }
    else {
      uVar3 = 0;
    }
  }
  return uVar3;
}
