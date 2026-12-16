// 功能：解析用户写入的 vid/pid/class 等字段，创建动态 USB 设备 ID 节点加入驱动 dynids 链表，必要时调用 driver_attach 重新探测设备。
// 名称：usb_store_new_id
// 地址：0xc05c37c0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int usb_store_new_id(int param_1,short *param_2,undefined4 param_3,char *param_4,int param_5)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  uint auStack_2c [4];
  uint auStack_1c [2];

  auStack_2c[0] = 0;
  auStack_2c[1] = 0;
  auStack_2c[2] = 0;
  iVar1 = sscanf(param_4,"%x %x %x %x %x",auStack_2c,auStack_2c + 1,auStack_2c + 2,auStack_2c + 3,
                 auStack_1c);
  if (iVar1 < 2) {
    param_5 = -0x16;
  }
  else {
    piVar2 = (int *)kmem_cache_alloc(_DAT_c08424ac,0x24080c0);
    if (piVar2 == (int *)0x0) {
      return -0xc;
    }
    *piVar2 = (int)piVar2;
    piVar2[1] = (int)piVar2;
    *(short *)((int)piVar2 + 10) = (short)auStack_2c[0];
    *(short *)(piVar2 + 3) = (short)auStack_2c[1];
    *(undefined2 *)(piVar2 + 2) = 3;
    if (iVar1 != 2) {
      if (auStack_2c[2] != 0) {
        if (0xff < auStack_2c[2]) {
          iVar1 = -0x16;
          goto LAB_c05c3880;
        }
        *(char *)((int)piVar2 + 0x15) = (char)auStack_2c[2];
        *(undefined2 *)(piVar2 + 2) = 0x83;
      }
      if (4 < iVar1) {
        if ((param_2 != (short *)0x0) && (*param_2 != 0)) {
          do {
            if (((ushort)param_2[1] == auStack_2c[3]) && ((ushort)param_2[2] == auStack_1c[0])) {
              piVar2[7] = *(int *)(param_2 + 10);
              goto LAB_c05c385c;
            }
            param_2 = param_2 + 0xc;
          } while (*param_2 != 0);
        }
        iVar1 = -0x13;
LAB_c05c3880:
        kfree();
        return iVar1;
      }
    }
LAB_c05c385c:
    puVar3 = *(undefined4 **)(param_1 + 4);
    *piVar2 = param_1;
    *(int **)(param_1 + 4) = piVar2;
    piVar2[1] = (int)puVar3;
    *puVar3 = piVar2;
    iVar1 = driver_attach(param_3);
    if (iVar1 != 0) {
      param_5 = iVar1;
    }
  }
  return param_5;
}
