// 功能：按按键值查找或分配 MT 槽位：遍历已有槽位 key 匹配，未命中时选空闲槽位并记录 key。
// 名称：input_mt_get_slot_by_key
// 地址：0xc05e70a4
// 组件：Linux
// 反编译器：Ghidra 12.2

int input_mt_get_slot_by_key(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar4 = *(int *)(param_1 + 0xe8);
  if (iVar4 != 0) {
    iVar1 = iVar4 + 0x18;
    iVar3 = iVar1 + *(int *)(iVar4 + 4) * 0x40;
    if (iVar1 != iVar3) {
      iVar2 = iVar1;
      do {
        if ((-1 < *(int *)(iVar2 + 0x24)) && (*(int *)(iVar2 + 0x3c) == param_2)) {
          return iVar2 - iVar1 >> 6;
        }
        iVar2 = iVar2 + 0x40;
      } while (iVar2 != iVar3);
      iVar2 = iVar1;
      do {
        if ((*(int *)(iVar2 + 0x24) < 0) && (*(int *)(iVar2 + 0x38) != *(int *)(iVar4 + 0x10))) {
          *(int *)(iVar2 + 0x3c) = param_2;
          return iVar2 - iVar1 >> 6;
        }
        iVar2 = iVar2 + 0x40;
      } while (iVar2 != iVar3);
    }
  }
  return -1;
}
