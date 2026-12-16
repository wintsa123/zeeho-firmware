// 功能：实例化密钥并链接到 keyring 的公开入口：用 __key_link_begin 预留链接位置，调用 __key_instantiate_and_link 完成实例化与链接，最后 __key_link_end 收尾。
// 名称：key_instantiate_and_link
// 地址：0xc04ff818
// 组件：Linux
// 反编译器：Ghidra 12.2

int key_instantiate_and_link
              (int param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  code *pcVar2;
  undefined4 uStack_40;
  undefined1 auStack_3c [4];
  undefined1 auStack_38 [16];
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;

  __memzero(auStack_3c,0x24);
  uStack_20 = *(undefined4 *)(*(int *)(param_1 + 0x48) + 4);
  uStack_1c = 0x7fffffff;
  pcVar2 = *(code **)(*(int *)(param_1 + 0x48) + 0xc);
  uStack_28 = param_2;
  uStack_24 = param_3;
  if ((pcVar2 == (code *)0x0) || (iVar1 = (*pcVar2)(auStack_3c), -1 < iVar1)) {
    if (param_4 == 0) {
      iVar1 = __key_instantiate_and_link(param_1,auStack_3c,0,param_5,&uStack_40);
    }
    else if ((*(code **)(param_4 + 100) == (code *)0x0) ||
            (iVar1 = (**(code **)(param_4 + 100))
                               (param_4,*(undefined4 *)(param_1 + 0x48),auStack_38), -1 < iVar1)) {
      iVar1 = __key_link_begin(param_4,param_1 + 0x48,&uStack_40);
      if (-1 < iVar1) {
        iVar1 = __key_instantiate_and_link(param_1,auStack_3c,param_4,param_5,&uStack_40);
        __key_link_end(param_4,param_1 + 0x48,uStack_40);
      }
    }
  }
  if (*(int *)(*(int *)(param_1 + 0x48) + 0xc) != 0) {
    (**(code **)(*(int *)(param_1 + 0x48) + 0x10))(auStack_3c);
  }
  return iVar1;
}
