// 功能：在 HID 设备报告中按字段类型与 usage 查找字段：遍历 report 链表与各报告字段，命中返回字段在报告中的索引并回传字段指针。
// 名称：hidinput_find_field
// 地址：0xc060729c
// 组件：Linux
// 反编译器：Ghidra 12.2

int hidinput_find_field(int param_1,uint param_2,uint param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  int *piVar6;

  piVar6 = *(int **)(param_1 + 0x448);
  do {
    if (piVar6 == (int *)(param_1 + 0x448)) {
      return -1;
    }
    piVar5 = piVar6 + 3;
    uVar4 = 0;
    if (piVar6[0x104] != 0) {
      do {
        piVar5 = piVar5 + 1;
        iVar1 = *piVar5;
        *param_4 = iVar1;
        if (*(int *)(iVar1 + 0x10) != 0) {
          iVar3 = *(int *)(iVar1 + 0xc);
          iVar2 = 0;
          do {
            if ((*(byte *)(iVar3 + 0xe) == param_2) && (*(ushort *)(iVar3 + 0xc) == param_3)) {
              return iVar2;
            }
            iVar2 = iVar2 + 1;
            iVar3 = iVar3 + 0x14;
          } while (*(int *)(iVar1 + 0x10) != iVar2);
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 < (uint)piVar6[0x104]);
    }
    piVar6 = (int *)*piVar6;
  } while( true );
}
