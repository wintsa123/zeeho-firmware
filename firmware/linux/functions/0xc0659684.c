// 功能：在监听哈希表中查找匹配的监听套接字：按目的端口、地址和接收接口选取桶，遍历匹配项并考虑 SO_REUSEPORT、地址绑定优先级与接口绑定，返回得分最高者。
// 名称：__inet_lookup_listener
// 地址：0xc0659684
// 组件：Linux
// 反编译器：Ghidra 12.2

int * __inet_lookup_listener
                (int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
                undefined2 param_6,int param_7,ushort param_8,int param_9)

{
  ulonglong uVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  uint uVar6;
  int *piVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;

  uVar8 = (uint)param_8;
  piVar5 = *(int **)(param_2 + ((*(int *)(param_1 + 8) + uVar8 & 0x1f) + 7) * 4);
  if (((uint)piVar5 & 1) != 0) {
    return (int *)0x0;
  }
  uVar4 = 0;
  uVar9 = 0;
  uVar10 = 0;
  piVar2 = (int *)0x0;
  uVar11 = 0;
  do {
    piVar7 = piVar5 + -0x15;
    if ((*(ushort *)((int)piVar5 + -0x46) == uVar8) &&
       (uVar3 = (uint)*(byte *)((int)piVar5 + -0x41), -1 < (int)(uVar3 << 0x1a))) {
      if ((short)piVar5[-0x11] == 2) {
        uVar6 = 2;
      }
      else {
        uVar6 = 1;
      }
      if (piVar5[-0x14] != 0) {
        if (param_7 != piVar5[-0x14]) goto LAB_c06596ea;
        uVar6 = uVar6 + 4;
      }
      if (piVar5[-0x10] != 0) {
        if (param_9 != piVar5[-0x10]) goto LAB_c06596ea;
        uVar6 = uVar6 + 4;
      }
      if (piVar5[3] == 0) {
        uVar6 = uVar6 + 1;
      }
      if (uVar11 < uVar6) {
        uVar4 = (uVar3 & 0x1f) >> 4;
        piVar2 = piVar7;
        uVar11 = uVar6;
        if ((int)(uVar3 << 0x1b) < 0) {
          uVar9 = inet_ehashfn(param_1,param_7,uVar8,param_5,param_6);
          piVar2 = (int *)reuseport_select_sock(piVar7,uVar9,param_3,param_4);
          if (piVar2 != (int *)0x0) {
            return piVar2;
          }
          uVar4 = 1;
          uVar10 = 1;
          piVar2 = piVar7;
        }
        goto LAB_c06596ea;
      }
      uVar3 = uVar4;
      if (uVar6 != uVar11) {
        uVar3 = 0;
      }
      if (uVar3 == 0) goto LAB_c06596ea;
      uVar10 = uVar10 + 1;
      piVar5 = (int *)*piVar5;
      uVar4 = 1;
      uVar1 = (ulonglong)uVar9;
      uVar9 = uVar9 * 0x19660d + 0x3c6ef35f;
      if ((int)(uVar10 * uVar1 >> 0x20) == 0) {
        piVar2 = piVar7;
      }
    }
    else {
LAB_c06596ea:
      piVar5 = (int *)*piVar5;
    }
    if ((int)piVar5 << 0x1f < 0) {
      return piVar2;
    }
  } while( true );
}
