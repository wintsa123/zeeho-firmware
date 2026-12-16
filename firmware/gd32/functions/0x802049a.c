// 功能：把输入字节按写下标压入环形缓存，更新下标并在追上读位置时标记已满。
// 名称：FUN_0802049a
// 地址：0x802049a
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined4 FUN_0802049a(int *param_1,int param_2,uint param_3)

{
  uint uVar1;
  undefined1 *puVar2;
  undefined4 uVar3;

  if (param_1 == (int *)0x0) {
    return 2;
  }
  if (param_2 == 0) {
    uVar3 = 2;
  }
  else if (*(char *)((int)param_1 + 10) == '\x01') {
    uVar1 = FUN_08020472();
    if (uVar1 < param_3) {
      uVar3 = 2;
    }
    else if (*(ushort *)(param_1 + 2) < param_3) {
      uVar3 = 2;
    }
    else {
      uVar1 = (uint)*(ushort *)((int)param_1 + 6);
      if (param_3 != 0) {
        puVar2 = (undefined1 *)(param_2 + -1);
        do {
          puVar2 = puVar2 + 1;
          *(undefined1 *)(*param_1 + uVar1) = *puVar2;
          uVar1 = uVar1 + 1 & 0xffff;
          if (*(ushort *)(param_1 + 2) <= uVar1) {
            uVar1 = 0;
          }
        } while (puVar2 != (undefined1 *)(param_2 + (param_3 - 1 & 0xffff)));
      }
      *(short *)((int)param_1 + 6) = (short)uVar1;
      if ((short)param_1[1] == (short)uVar1) {
        *(undefined1 *)((int)param_1 + 10) = 2;
        uVar3 = 0;
      }
      else {
        uVar3 = 0;
      }
    }
  }
  else {
    uVar3 = 2;
  }
  return uVar3;
}
