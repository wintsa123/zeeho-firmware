// 功能：安装 vdso 映射：建立只读代码页和可执行数据页，记录 vdso 用户地址，失败时清空
// 名称：arm_install_vdso
// 地址：0xc0411700
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void arm_install_vdso(int param_1,int param_2)

{
  uint uVar1;

  *(undefined4 *)(param_1 + 0x170) = 0;
  if (_DAT_c08361f4 == 0) {
    return;
  }
  uVar1 = _install_special_mapping(param_1,param_2,0x1000,0x11,&DAT_c06cf47c);
  if (uVar1 < 0xfffff001) {
    uVar1 = _install_special_mapping
                      (param_1,param_2 + 0x1000,(DAT_c078d050 + -1) * 0x1000,0x75,&DAT_c078d040);
    if (uVar1 < 0xfffff001) {
      *(int *)(param_1 + 0x170) = param_2 + 0x1000;
    }
  }
  return;
}
