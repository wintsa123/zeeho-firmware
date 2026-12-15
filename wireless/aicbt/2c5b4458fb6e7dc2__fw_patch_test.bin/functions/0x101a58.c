// 功能：启动基带接收测试。新请求建立 0xf8 字节对象和接收参数，已有对象则调用更新入口，返回测试受理状态。
// 名称：FUN_00101a58
// 地址：0x101a58
// 组件：fw_patch_test.bin
// 反编译器：Ghidra 12.2，按原始 Thumb 指令复核

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00101a58(undefined4 param_1)

{
  short sVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  if (*_DAT_00101ba4 == 0) {
    func_0x000841b0(_DAT_00101ba8);
    if (*_DAT_00101bac == 0) {
      iVar3 = func_0x0008214c(0xf8,0);
      *_DAT_00101bac = iVar3;
      if (iVar3 == 0) {
        (**(code **)(_DAT_00101bb0 + 0x68))(0,0,0);
        uVar2 = 0x12;
      }
      else {
        iVar3 = func_0x000ab570();
        sVar1 = func_0x0009034c();
        *_DAT_00101bb4 = *_DAT_00101bb4 & (ushort)_DAT_00101bb8 | sVar1 << 8;
        iVar5 = *_DAT_00101bac;
        func_0x000800f0(iVar5,0,0xf8);
        *(undefined4 *)(iVar5 + 0x24) = 0;
        *(undefined4 *)(iVar5 + 0x1c) = _DAT_00101bbc;
        *(undefined4 *)(iVar5 + 0x20) = _DAT_00101bc0;
        *(undefined1 *)(iVar5 + 0x18) = 3;
        *(undefined1 *)(iVar5 + 0x16) = *_DAT_00101bc4;
        *(undefined4 *)(iVar5 + 0x10) = _DAT_00101bc8;
        *(undefined1 *)(iVar5 + 0x17) = 5;
        *(undefined1 *)(iVar5 + 0x9e) = 0;
        *(undefined1 *)(iVar5 + 0x9f) = 1;
        *(undefined4 *)(iVar5 + 0x50) = 0x34;
        *(undefined1 *)(iVar5 + 0xa1) = 0;
        iVar4 = func_0x0008c140();
        if (iVar4 == 0) {
          (**(code **)(_DAT_00101bb0 + 0x68))(0,0,0);
        }
        *(undefined2 *)(iVar5 + 0x94) = *(undefined2 *)(iVar4 + 8);
        FUN_001004dc(0,param_1,1,1);
        FUN_00100db8(1,param_1,0,iVar3);
        uVar2 = func_0x000ab570();
        *(undefined4 *)(iVar5 + 4) = uVar2;
        *(undefined2 *)(iVar5 + 0x82) = 0;
        *(undefined4 *)(iVar5 + 8) = 0;
        *(undefined2 *)(iVar5 + 0x86) = 32000;
        *(int *)(iVar5 + 0x6c) = iVar3;
        *(int *)(iVar5 + 0x70) = iVar3;
        *(undefined4 *)(iVar5 + 0x74) = 0;
        *(undefined4 *)(iVar5 + 0x78) = 0;
        *(undefined1 *)(iVar5 + 0xa6) = 0;
        *(short *)(iVar5 + 0x14) = (short)_DAT_00101bcc;
        *(uint *)(iVar5 + 0xc) = iVar3 + 64000U & 0xfffffff;
        iVar3 = func_0x000d6280(iVar5);
        if (iVar3 == 0) {
          *(undefined1 *)(iVar5 + 0xa0) = 0;
          *(ushort *)(_DAT_00101bd0 + 0x1a0) = *(ushort *)(_DAT_00101bd0 + 0x1a0) | 1;
          *_DAT_00101bd4 = 1;
          uVar2 = 0;
        }
        else {
          (**(code **)(_DAT_00101bb0 + 0x68))(0,0,0);
          uVar2 = 0x12;
        }
      }
    }
    else {
      (**(code **)(_DAT_00101bb0 + 0x68))(0,0,0);
      uVar2 = 0x12;
    }
  }
  else {
    uVar2 = FUN_00100484();
  }
  return uVar2;
}
