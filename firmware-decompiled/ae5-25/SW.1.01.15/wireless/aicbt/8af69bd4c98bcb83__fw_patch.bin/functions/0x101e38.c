// 功能：已有调度对象时返回 0xc，否则申请 0x4c 字节，填写时间、回调和状态字段，并在临界区提交。
// 名称：FUN_00101e38
// 地址：0x101e38
// 组件：fw_patch.bin
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00101e38(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;

  uVar3 = 0xc;
  if (DAT_0010c3d4 == 0) {
    DAT_0010c3d4 = func_0x0008214c(0x4c,0,param_3,0,param_4);
    if (DAT_0010c3d4 == 0) {
      (*_DAT_00161990)(0,0,0);
      uVar3 = 0xc;
    }
    else {
      iVar4 = func_0x000ab570();
      iVar2 = DAT_0010c3d4;
      DAT_0010c388 = 0;
      DAT_0010c38c = 0;
      func_0x000800f0(DAT_0010c3d4,0,0x4c);
      iVar6 = *param_1;
      *(int *)(iVar2 + 0x28) = iVar6;
      *(int *)(iVar2 + 0x30) = param_1[1];
      *(int *)(iVar2 + 0x3c) = param_1[3];
      *(int *)(iVar2 + 0x2c) = *param_1;
      iVar5 = param_1[2];
      *(int *)(iVar2 + 0x38) = iVar5;
      *(int *)(iVar2 + 0x34) = iVar5;
      *(short *)(iVar2 + 0x48) = (short)(iVar6 << 4);
      *(undefined4 *)(iVar2 + 0x40) = 65000;
      *(undefined1 **)(iVar2 + 0x24) = &LAB_00101dc4_1;
      *(undefined4 *)(iVar2 + 0x1c) = 0x101c39;
      *(undefined1 **)(iVar2 + 0x20) = &LAB_00103d24_1;
      *(undefined1 *)(iVar2 + 0x18) = 3;
      *(char *)(iVar2 + 0x16) = DAT_000d8e96 + '\x02';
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
      *(undefined2 *)(iVar2 + 0x14) = 0x8000;
      *(uint *)(iVar2 + 0xc) = (uint)*(ushort *)(iVar2 + 0x48) * 2 + iVar4 & 0xfffffff;
      iVar4 = func_0x000d6280(iVar2);
      if (iVar4 == 0) {
        *(undefined1 *)(iVar2 + 0x4a) = 0;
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
