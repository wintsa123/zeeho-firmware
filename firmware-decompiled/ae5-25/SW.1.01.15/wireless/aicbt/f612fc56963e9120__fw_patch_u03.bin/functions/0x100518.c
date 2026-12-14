// 功能：依据主机唤醒模式选择处理分支，模式 6 下申请临时消息并检查记录，转交原处理后恢复状态和自身回调。
// 名称：entry_00100518
// 地址：0x100518
// 组件：fw_patch_u03.bin
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 entry_00100518(undefined4 param_1,int param_2)

{
  byte bVar1;
  char cVar2;
  byte *pbVar3;
  int iVar4;
  uint uVar5;
  byte *pbVar6;
  uint uVar7;

  cVar2 = DAT_0016a959;
  if (DAT_0010e488 == '\x06') {
    pbVar3 = (byte *)func_0x0008218c(0xe5,0);
    if (pbVar3 == (byte *)0x0) {
      (*_DAT_00161990)(0,0,0);
    }
    uVar7 = (uint)*(byte *)(param_2 + 0x20);
    func_0x000d8dd8(pbVar3,(ushort)((ushort)*(byte *)(param_2 + 0x24) + *(short *)(param_2 + 0x22))
                           + 0x40610000,uVar7);
    if (uVar7 != 0) {
      pbVar6 = pbVar3;
      do {
        uVar5 = (uint)*pbVar6;
        bVar1 = pbVar6[1];
        if (((((bVar1 == 0x16) && (uVar5 == 5)) && (pbVar6[2] == 1)) &&
            ((pbVar6[3] == 0xfd && (pbVar6[4] == 0)))) && (pbVar6[5] == 1)) {
          func_0x000841f0("wakeup_host\n");
          _DAT_40044100 = 0x800000;
        }
        if ((DAT_0010e47c == -0x5378) && (DAT_0010e47e == bVar1)) {
          if (DAT_0010e484 == 0) {
            (*_DAT_00161990)(0,0,0);
          }
          iVar4 = func_0x000d8d90(DAT_0010e484,pbVar6 + 2,DAT_0010e482);
          if (iVar4 == 0) {
            _DAT_40044100 = 0x800000;
          }
        }
        uVar7 = uVar7 + ~uVar5 & 0xff;
        pbVar6 = pbVar6 + uVar5 + 1;
      } while (uVar7 != 0);
    }
    if (*(char *)(param_2 + 0x20) != '\0') {
      func_0x000bb260(*(undefined2 *)(param_2 + 0x22));
    }
    func_0x000822d4(pbVar3);
    return 0;
  }
  if (DAT_0016a959 != '\x01') {
    if (0x1e < *(byte *)(param_2 + 0x20)) goto LAB_0010054c;
    DAT_0016a959 = '\x01';
  }
  if (0x1f < *(byte *)(param_2 + 0x20)) {
    func_0x000bb260(*(undefined2 *)(param_2 + 0x22));
    return 0;
  }
LAB_0010054c:
  _DAT_00161af4 = 0;
  (*(code *)&SUB_000bf844)(param_1,param_2);
  DAT_0016a959 = cVar2;
  _DAT_00161af4 = 0x100519;
  return 0;
}
