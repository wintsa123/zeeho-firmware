// 功能：把对象 +0x16 的参数设为配置值加 2 并标记 +0x4a。按全局对象状态决定立即处理或在 +0x4b 设置待处理标志。
// 名称：FUN_00101c38
// 地址：0x101c38
// 组件：fw_patch.bin
// 反编译器：Ghidra 12.2，按原始 Thumb 指令及补丁表复核

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00101c38(int param_1)

{
  bool bVar1;
  int iVar2;
  bool bVar3;

  *(char *)(param_1 + 0x16) = DAT_000d8e96 + '\x02';
  *(undefined1 *)(param_1 + 0x4a) = 1;
  iVar2 = _DAT_00162714;
  DAT_0010c39d = 0;
  bVar3 = false;
  if (_DAT_00162718 != 0) {
    bVar3 = *(char *)(_DAT_00162718 + 0x42) == '\x01';
  }
  if ((_DAT_0016270c != 0) && (*(char *)(_DAT_0016270c + 0x3a) == '\x01')) {
    bVar3 = true;
  }
  bVar1 = false;
  if ((_DAT_0016271c != 0) && (bVar1 = false, *(char *)(_DAT_0016271c + 0x3e) == '\x01')) {
    *(undefined4 *)(_DAT_0016271c + 0x28) = 0;
    bVar1 = true;
  }
  if ((iVar2 == 0) || (*(char *)(iVar2 + 0x2f) != '\x01')) {
    if (!bVar3) {
      if (!bVar1) goto LAB_00101cac;
      goto LAB_00101cdc;
    }
  }
  else {
    *(undefined4 *)(iVar2 + 0x28) = 0;
    if (!bVar3) {
LAB_00101cdc:
      _DAT_40600400 = _DAT_40600400 & 0xff7fffff | 0x800000;
      goto LAB_00101cac;
    }
  }
  _DAT_40600400 = _DAT_40600400 & 0xffdfffff | 0x200000;
LAB_00101cac:
  DAT_0010c3e8 = 0x162a74;
  if (DAT_00162b76 == '\0') {
    FUN_00101a9c(param_1);
  }
  else {
    *(undefined1 *)(param_1 + 0x4b) = 1;
  }
  return;
}
