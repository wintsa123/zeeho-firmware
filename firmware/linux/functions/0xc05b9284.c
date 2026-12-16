// 功能：查找 port_owner。
// 名称：find_port_owner
// 地址：0xc05b9284
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 find_port_owner(int param_1,uint param_2,int *param_3)

{
  undefined4 uVar1;
  int iVar2;

  if (param_1 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = 0;
    if (*(int *)(param_1 + 0x1c4) != 0) {
      if (*(int *)(param_1 + 0x26c) == 0) {
        iVar2 = 0;
      }
      else {
        iVar2 = *(int *)(*(int *)(*(int *)(param_1 + 0x1c4) + 0x50) + 0x6c);
      }
    }
  }
  if (*(int *)(param_1 + 0x18) == 0) {
    uVar1 = 0xffffffed;
  }
  else if ((param_2 == 0) || (*(uint *)(param_1 + 0x26c) < param_2)) {
    uVar1 = 0xffffffea;
  }
  else {
    uVar1 = 0;
    *param_3 = *(int *)(*(int *)(iVar2 + 0x114) + (param_2 + 0x3fffffff) * 4) + 0x140;
  }
  return uVar1;
}
