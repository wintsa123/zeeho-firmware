// 功能：检查模式 1 下的 0x4062204c 与 0x40622058 状态，按采样和 RSSI 读数更新调节字段，并在相应路径恢复 0x40620508。
// 名称：FUN_00103dcc
// 地址：0x103dcc
// 组件：fw_patch_u03.bin
// 反编译器：Ghidra 12.2，按原始 Thumb 指令及补丁表复核

// 字面量 0x103ed4 → 0x10e46c、0x103ed8 → 0x10e574、0x103edc → 0x4062204c
// 字面量 0x103ee4 → 0x40622058、0x103eec → 0x40620508、0x103ef0 → 0x40622074
// 字面量 0x103ef4 → 0x40622078
// 补丁内的数据尾区可变。_DAT_ 与 _UNK_ 后为字面量地址，解引用时按原指令读取。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00103dcc(void)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;

  if (*_DAT_00103ed4 != '\x01') {
    return;
  }
  cVar1 = *_DAT_00103ed8;
  uVar6 = 0;
  if ((int)(*_DAT_00103edc << 0x15) < 0) {
    *_DAT_00103edc = _DAT_00103ee0 & *_DAT_00103edc | 0x800;
    uVar6 = 0x80;
  }
  if (-1 < (int)(*_DAT_00103ee4 << 0x16)) {
    *_DAT_00103ee4 = _DAT_00103ee8 & *_DAT_00103ee4 | 0x200;
    uVar6 = uVar6 | 0x40;
  }
  uVar2 = *_DAT_00103eec;
  iVar3 = *_DAT_00103ef0;
  iVar7 = *_DAT_00103ef4;
  if (-1 < iVar3 << 0x1e) {
    uVar4 = uVar2 & 0xf0;
    if (uVar4 != 0x30) {
      if (uVar4 == 0x20) {
        if (*(int *)(_DAT_00103ef8 + 0x2c) == iVar7) goto LAB_00103e8c;
        uVar5 = uVar2 & 0xffffff0f | 0x10;
        uVar4 = 2;
      }
      else {
        if ((uVar4 != 0x10) || (*(int *)(_DAT_00103ef8 + 0x1c) == iVar7)) goto LAB_00103e8c;
        uVar5 = uVar2 & 0xffffff0f | 0x20;
        uVar4 = 1;
      }
LAB_00103e64:
      if (*_DAT_00103ef0 << 0x1e < 0) {
        uVar6 = uVar6 | 4;
      }
      else {
        *_DAT_00103eec = uVar5;
        uVar6 = uVar6 | uVar4;
      }
      if (cVar1 != '\x01') {
        return;
      }
      func_0x000841f0("r:%x,%x,%x,%x,%x,%x\n",iVar3,uVar4,iVar7,uVar2,uVar5,*_DAT_00103ef0);
      goto LAB_00103ec8;
    }
    if (*(int *)(_DAT_00103ef8 + 0x3c) != iVar7) {
      uVar5 = uVar2 & 0xffffff0f | 0x20;
      uVar4 = 3;
      goto LAB_00103e64;
    }
  }
LAB_00103e8c:
  if (cVar1 != '\x01') {
    return;
  }
  func_0x000841f0("r:%x,%x,%x,%x,%x,%x\n",iVar3,0,iVar7,uVar2,0,*_DAT_00103ef0);
  if (uVar6 == 0) {
    return;
  }
LAB_00103ec8:
  func_0x000841f0("rssi: %x, %x\n",uVar6,iVar7);
  return;
}
