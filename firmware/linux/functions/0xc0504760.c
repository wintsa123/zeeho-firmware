// 功能：向设备访问规则链表添加异常项：kmemdup 复制 0x1c 字节异常结构；若已存在相同 type/major/minor 则合并访问位并释放新副本，否则头插/尾插到链表 +0x68。
// 名称：dev_exception_add
// 地址：0xc0504760
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 dev_exception_add(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  int *piVar3;

  iVar2 = kmemdup(param_2,0x1c,0x24000c0,param_4,param_4);
  if (iVar2 == 0) {
    return 0xfffffff4;
  }
  piVar1 = (int *)(param_1 + 0x68);
  piVar3 = (int *)*piVar1;
  if (piVar1 != piVar3) {
    do {
      if ((((short)piVar3[-1] == (short)param_2[2]) && (piVar3[-3] == *param_2)) &&
         (piVar3[-2] == param_2[1])) {
        *(ushort *)((int)piVar3 + -2) =
             *(ushort *)((int)piVar3 + -2) | *(ushort *)((int)param_2 + 10);
        kfree();
        iVar2 = 0;
      }
      piVar3 = (int *)*piVar3;
    } while (piVar1 != piVar3);
    if (iVar2 == 0) {
      return 0;
    }
  }
  piVar3 = *(int **)(param_1 + 0x6c);
  *(int **)(iVar2 + 0xc) = piVar1;
  *(int **)(iVar2 + 0x10) = piVar3;
  *piVar3 = iVar2 + 0xc;
  *(int *)(param_1 + 0x6c) = iVar2 + 0xc;
  return 0;
}
