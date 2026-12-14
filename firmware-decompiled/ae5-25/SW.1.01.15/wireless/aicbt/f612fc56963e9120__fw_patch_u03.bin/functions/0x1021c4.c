// 功能：当全局调度对象为空时申请 0x54 字节并配置时间与回调，已存在或无法创建时保留状态码 0xc。
// 名称：FUN_001021c4
// 地址：0x1021c4
// 组件：fw_patch_u03.bin
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_001021c4(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;

  uVar3 = 0xc;
  if (DAT_0010e5b0 == 0) {
    DAT_0010e5b0 = func_0x0008218c(0x54,0,param_3,0,param_4);
    if (DAT_0010e5b0 == 0) {
      (*_DAT_00161990)(0,0,0);
      uVar3 = 0xc;
    }
    else {
      iVar4 = func_0x000ab848();
      iVar2 = DAT_0010e5b0;
      DAT_0010e510 = 0;
      DAT_0010e514 = 0;
      func_0x000800f0(DAT_0010e5b0,0,0x54);
      iVar6 = *param_1;
      *(int *)(iVar2 + 0x28) = iVar6;
      *(int *)(iVar2 + 0x30) = param_1[1];
      *(int *)(iVar2 + 0x3c) = param_1[3];
      *(int *)(iVar2 + 0x2c) = *param_1;
      iVar5 = param_1[2];
      *(int *)(iVar2 + 0x38) = iVar5;
      *(int *)(iVar2 + 0x34) = iVar5;
      *(short *)(iVar2 + 0x4c) = (short)(iVar6 << 4);
      *(undefined4 *)(iVar2 + 0x40) = 65000;
      *(undefined1 **)(iVar2 + 0x24) = &LAB_001020fc_1;
      *(undefined1 **)(iVar2 + 0x1c) = &LAB_00101f0c_1;
      *(undefined1 **)(iVar2 + 0x20) = &LAB_00104a48_1;
      *(undefined1 *)(iVar2 + 0x18) = 3;
      *(char *)(iVar2 + 0x16) = DAT_000d917e + '\x02';
      *(undefined4 *)(iVar2 + 0x10) = 65000;
      *(undefined1 *)(iVar2 + 0x17) = 0;
      *(undefined1 *)(iVar2 + 0x19) = 5;
      uVar7 = 0;
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        uVar7 = isIRQinterruptsEnabled();
      }
      if ((uVar7 & 1) == 0) {
        disableIRQinterrupts();
      }
      *(int *)(iVar2 + 4) = iVar4;
      *(undefined4 *)(iVar2 + 8) = 0;
      *(undefined2 *)(iVar2 + 0x14) = 0xa000;
      *(uint *)(iVar2 + 0xc) = (uint)*(ushort *)(iVar2 + 0x4c) * 2 + iVar4 & 0xfffffff;
      iVar4 = func_0x000d6568(iVar2);
      if (iVar4 == 0) {
        *(undefined1 *)(iVar2 + 0x4e) = 0;
        uVar3 = 0;
      }
      else {
        (*_DAT_00161990)(0,0,0);
        uVar3 = 0xc;
      }
      if ((uVar7 & 1) == 0) {
        enableIRQinterrupts();
      }
    }
  }
  return uVar3;
}
