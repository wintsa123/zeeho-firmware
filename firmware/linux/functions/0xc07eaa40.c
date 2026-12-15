// 功能：初始化 vtconsole 设备类：创建 vtconsole 类并为每个已注册虚拟终端控制台调用 device_create_with_groups 创建 vtcon%i 设备节点。
// 名称：vtconsole_class_init
// 地址：0xc07eaa40
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 vtconsole_class_init(void)

{
  uint uVar1;
  int *piVar2;
  int iVar3;

  _DAT_c0848df0 = __class_create(0,"vtconsole",&DAT_c0848df4);
  if (0xfffff000 < _DAT_c0848df0) {
    printk(&DAT_c0764de8,_DAT_c0848df0);
    _DAT_c0848df0 = 0;
  }
  piVar2 = (int *)&DAT_c0848c30;
  iVar3 = 0;
  do {
    if ((*piVar2 != 0) && (piVar2[2] == 0)) {
      uVar1 = device_create_with_groups
                        (_DAT_c0848df0,0,piVar2[3],piVar2,&DAT_c081e7d0,"vtcon%i",piVar2[3]);
      piVar2[2] = uVar1;
      if (uVar1 < 0xfffff001) {
        piVar2[6] = piVar2[6] | 4;
      }
      else {
        printk(&DAT_c0764e24,piVar2[1],uVar1);
        piVar2[2] = 0;
      }
    }
    iVar3 = iVar3 + 1;
    piVar2 = piVar2 + 7;
  } while (iVar3 != 0x10);
  return 0;
}
