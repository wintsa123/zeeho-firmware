// 功能：根据候选调度项、当前时间和可用窗口决定是否提交时序配置，再清除调度对象 +0x4b 的待处理标志并记录诊断。
// 名称：FUN_00101a9c
// 地址：0x101a9c
// 组件：fw_patch.bin
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00101a9c(int param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  char cVar6;
  int iVar7;
  uint uVar8;
  char *pcVar9;
  undefined4 uVar10;
  char cVar11;
  uint uVar12;
  int local_2c;
  int local_28;
  int local_24;

  iVar2 = func_0x000d6668();
  local_24 = 0;
  local_28 = 0;
  DAT_0010c39e = 0;
  iVar3 = FUN_00101698(1,1);
  uVar12 = (-(uint)(DAT_0010c2f0 != '\x02') & 0x19) + 2;
  if (iVar2 == 0) {
    uVar8 = 0xffff;
  }
  else {
    iVar7 = *(int *)(iVar2 + 4);
    bVar1 = *(byte *)(param_1 + 0x17);
    iVar2 = *(int *)(iVar2 + 8);
    func_0x000ab580(&local_24,&local_28);
    uVar8 = iVar7 - (local_24 + (uint)bVar1);
    uVar8 = (uVar8 * 0x80 + (uVar8 & 0xfffffff) * -3) * 5 + (iVar2 - local_28) >> 6;
    if (uVar12 <= uVar8) {
      uVar8 = uVar8 - uVar12;
    }
    if (0x10000 < uVar8) {
      uVar8 = 0xffff;
    }
  }
  iVar2 = 0;
  cVar6 = '\0';
  do {
    iVar7 = *(int *)(iVar2 * 4 + 0x16272c);
    if ((iVar7 != 0) && (*(char *)(iVar7 + 0xa1) == '\0')) {
      cVar6 = cVar6 + '\x01';
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 != 7);
  pcVar9 = &DAT_0016a664;
  cVar11 = '\0';
  do {
    if (*pcVar9 == '\t') {
      if (cVar6 == '\0') {
        cVar11 = cVar11 + '\x01';
      }
      else {
        cVar6 = cVar6 + '\x01';
      }
    }
    pcVar9 = pcVar9 + 0x40;
  } while (pcVar9 != (char *)0x16a7a4);
  local_2c = FUN_00101534();
  if (iVar3 == 0) {
    FUN_00101698(0,1);
  }
  if ((DAT_0010c3a0 != '\0') && (DAT_0010c39f == '\x01')) {
    _DAT_40044100 = 0x8000000;
    DAT_0010c39f = '\x02';
    local_2c = 0;
    cVar11 = '\0';
  }
  if ((10 < uVar8) && (iVar2 = FUN_001015a0(), iVar2 != 0)) {
    iVar3 = (-(uint)(cVar11 == '\0') & 0xfffffffa) + 0xb;
    iVar2 = func_0x000b4830();
    if (iVar2 != 0) {
      iVar3 = 6;
    }
    if ((local_2c == 0) && ((0x1d4 < uVar8 || (iVar2 != 0)))) {
      FUN_001018c0(iVar3,uVar8);
    }
  }
  *(undefined1 *)(param_1 + 0x4b) = 0;
  uVar4 = func_0x000ab570();
  uVar10 = *(undefined4 *)(param_1 + 4);
  uVar5 = FUN_001015a0();
  func_0x000841b0("stt:%x,%x,%x,%x\n",uVar4,uVar8,uVar10,uVar5);
  return;
}
