// 功能：比较输入与已有的 0xf8 字节缓存，按是否相同选择复用或释放旧缓冲，再更新计数或返回状态应答。
// 名称：FUN_00107048
// 地址：0x107048
// 组件：fw_patch_u03.bin
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00107048(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 local_14;
  undefined1 local_13;
  undefined1 local_12;

  uVar1 = func_0x000d904c();
  if (_DAT_00169ee0 != 0) {
    iVar2 = func_0x000d90a8(param_1,_DAT_00169ee0,0xf8);
    uVar3 = 0;
    if (iVar2 == 0) goto LAB_0010706c;
    func_0x000822d4(_DAT_00169ee0,0);
  }
  uVar1 = uVar1 & 0xff;
  if (0xf8 < uVar1) {
    uVar1 = 0xf8;
  }
  _DAT_00169ee0 = func_0x0008218c(uVar1 + 1,0);
  uVar3 = 7;
  if (_DAT_00169ee0 != 0) {
    func_0x000d8dd8(_DAT_00169ee0,param_1,uVar1);
    *(undefined1 *)(_DAT_00169ee0 + uVar1) = 0;
    uVar3 = 0;
  }
LAB_0010706c:
  if (DAT_00169e98 == '\x01') {
    iVar2 = func_0x00081fe8(0x1103,0,0x2f,0x100);
    local_14 = (undefined1)param_2;
    local_13 = (undefined1)((uint)param_2 >> 8);
    local_12 = 0xf8;
    func_0x000d8dd8(iVar2,&local_14,3);
    func_0x000d8dd8(iVar2 + 3,param_1,0xf8);
    DAT_0010e520 = 1;
    (*(code *)&SUB_000d4ba4)(iVar2 + -0xc);
    if (DAT_00162a41 < '\x05') {
      DAT_00162a41 = DAT_00162a41 + '\x01';
    }
  }
  else {
    FUN_00106f88(param_2,uVar3);
  }
  return 0;
}
