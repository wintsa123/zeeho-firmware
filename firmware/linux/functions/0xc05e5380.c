// 功能：尝试把 input handler 挂到设备：检查 id_table 与设备能力位图后分配 handle、注册并调用 handler->connect。
// 名称：input_attach_handler
// 地址：0xc05e5380
// 组件：Linux
// 反编译器：Ghidra 12.2

int input_attach_handler(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;

  piVar2 = *(int **)(param_2 + 0x2c);
  piVar3 = piVar2 + 4;
  iVar1 = *piVar2;
  if (iVar1 != 0) goto LAB_c05e544c;
LAB_c05e53a0:
  if (piVar3[0x23] != 0) {
    while (((((((piVar4 = piVar3, (piVar3[-1] & ~*(uint *)(param_1 + 0x18) & 0x7fffffff) != 0 ||
                (iVar1 = __bitmap_subset(piVar3,param_1 + 0x1c,0x2ff,0,param_4), iVar1 == 0)) ||
               ((piVar3[0x18] & ~*(uint *)(param_1 + 0x7c) & 0x7fff) != 0)) ||
              ((iVar1 = __bitmap_subset(piVar3 + 0x19,param_1 + 0x80,0x3f,0,param_4), iVar1 == 0 ||
               ((piVar3[0x1b] & ~*(uint *)(param_1 + 0x88) & 0x7f) != 0)))) ||
             (((piVar3[0x1c] & ~*(uint *)(param_1 + 0x8c) & 0x7fff) != 0 ||
              (((piVar3[0x1d] & ~*(uint *)(param_1 + 0x90) & 0x7f) != 0 ||
               (iVar1 = __bitmap_subset(piVar3 + 0x1e,param_1 + 0x94,0x7f,0,param_4), iVar1 == 0))))
             )) || ((piVar3[0x22] & ~*(uint *)(param_1 + 0xa4) & 0x7fff) != 0)) ||
           ((*(code **)(param_2 + 0x10) != (code *)0x0 &&
            (iVar1 = (**(code **)(param_2 + 0x10))(param_2,param_1), iVar1 == 0))))) {
      do {
        piVar3 = piVar4 + 0x28;
        iVar1 = piVar4[0x24];
        piVar2 = piVar4 + 0x24;
        if (iVar1 == 0) goto LAB_c05e53a0;
LAB_c05e544c:
        piVar4 = piVar3;
      } while ((((iVar1 << 0x1f < 0) && ((short)piVar3[-3] != *(short *)(param_1 + 0xc))) ||
               ((iVar1 << 0x1e < 0 && (*(short *)((int)piVar3 + -10) != *(short *)(param_1 + 0xe))))
               ) || (((iVar1 << 0x1d < 0 && ((short)piVar3[-2] != *(short *)(param_1 + 0x10))) ||
                     ((iVar1 << 0x1c < 0 &&
                      (*(short *)((int)piVar3 + -6) != *(short *)(param_1 + 0x12)))))));
    }
    if (piVar3 != (int *)&DAT_00000010) {
      iVar1 = (**(code **)(param_2 + 0x14))(param_2,param_1,piVar2);
      if (iVar1 == 0 || iVar1 == -0x13) {
        return iVar1;
      }
      printk(&DAT_c077aa00,*(undefined4 *)(param_2 + 0x28),*(undefined4 *)(param_1 + 400),iVar1);
      return iVar1;
    }
  }
  return -0x13;
}
