// 功能：按主机唤醒模式处理事件。模式 6 下建立并填写 0xe5 字节临时缓冲，其他路径保存状态后交给原处理函数再恢复回调槽。
// 名称：entry_00100428
// 地址：0x100428
// 组件：fw_patch.bin
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 entry_00100428(undefined4 param_1,int param_2)

{
  char cVar1;
  byte *pbVar2;
  uint uVar3;
  byte *pbVar4;
  uint uVar5;

  cVar1 = DAT_0016a94d;
  if (DAT_0010c300 == '\x06') {
    pbVar2 = (byte *)func_0x0008214c(0xe5,0);
    if (pbVar2 == (byte *)0x0) {
      (*_DAT_00161990)(0,0,0);
    }
    uVar5 = (uint)*(byte *)(param_2 + 0x20);
    func_0x000d8af0(pbVar2,(ushort)((ushort)*(byte *)(param_2 + 0x24) + *(short *)(param_2 + 0x22))
                           + 0x40610000,uVar5);
    if (uVar5 != 0) {
      pbVar4 = pbVar2;
      do {
        uVar3 = (uint)*pbVar4;
        if (((((pbVar4[1] == 0x16) && (uVar3 == 5)) && (pbVar4[2] == 1)) &&
            ((pbVar4[3] == 0xfd && (pbVar4[4] == 0)))) && (pbVar4[5] == 1)) {
          func_0x000841b0("power_up_host\n");
          _DAT_40044100 = 0x800000;
        }
        uVar5 = uVar5 + ~uVar3 & 0xff;
        pbVar4 = pbVar4 + uVar3 + 1;
      } while (uVar5 != 0);
    }
    if (*(char *)(param_2 + 0x20) != '\0') {
      func_0x000baf78(*(undefined2 *)(param_2 + 0x22));
    }
    func_0x00082294(pbVar2);
  }
  else {
    if ((DAT_0016a94d != '\x01') && (*(byte *)(param_2 + 0x20) < 0x1f)) {
      DAT_0016a94d = '\x01';
    }
    _DAT_00161af4 = 0;
    (*(code *)&SUB_000bf55c)(param_1,param_2);
    _DAT_00161af4 = 0x100429;
    DAT_0016a94d = cVar1;
  }
  return 0;
}
