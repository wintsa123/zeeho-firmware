// 功能：取消命名空间共享：检查目标 namespace 的创建权限，调用 create_new_namespaces 生成包含副本的 new_nsproxy，成功后交给调用者切换。
// 名称：unshare_nsproxy_namespaces
// 地址：0xc04304a4
// 组件：Linux
// 反编译器：Ghidra 12.2

uint unshare_nsproxy_namespaces(uint param_1,uint *param_2,int param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  undefined *puVar3;
  int iStack_18;

  if ((param_1 & 0x6e020000) != 0) {
    if (param_3 == 0) {
      puVar3 = &DAT_c0808774;
    }
    else {
      puVar3 = *(undefined **)(param_3 + 0x68);
    }
    iStack_18 = param_4;
    iVar1 = ns_capable(puVar3,0x15);
    if (iVar1 == 0) {
      return 0xffffffff;
    }
    iVar1 = *(int *)(((uint)&iStack_18 & 0xffffe000) + 0xc);
    if (param_4 == 0) {
      param_4 = *(int *)(iVar1 + 0x32c);
    }
    uVar2 = create_new_namespaces(param_1,iVar1,puVar3,param_4);
    *param_2 = uVar2;
    if (0xfffff000 < uVar2) {
      return uVar2;
    }
  }
  return 0;
}
