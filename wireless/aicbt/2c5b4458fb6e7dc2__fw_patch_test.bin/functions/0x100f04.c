// 功能：启动基带突发发送测试。初次请求时创建 0xf8 字节对象并填写测试参数，已有上下文时转入参数更新，返回受理状态。
// 名称：FUN_00100f04
// 地址：0x100f04
// 组件：fw_patch_test.bin
// 反编译器：Ghidra 12.2，按原始 Thumb 指令复核

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00100f04(undefined4 param_1)

{
  short sVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  if (*_DAT_00101044 == 0) {
    func_0x000841b0(_DAT_00101048);
    if (*_DAT_0010104c == 0) {
      iVar3 = func_0x0008214c(0xf8,0);
      *_DAT_0010104c = iVar3;
      if (iVar3 == 0) {
        (**(code **)(_DAT_00101050 + 0x68))(0,0,0);
        uVar2 = 0x12;
      }
      else {
        iVar3 = func_0x000ab570();
        sVar1 = func_0x0009034c();
        *_DAT_00101054 = *_DAT_00101054 & (ushort)_DAT_00101058 | sVar1 << 8;
        iVar5 = *_DAT_0010104c;
        func_0x000800f0(iVar5,0,0xf8);
        *(undefined4 *)(iVar5 + 0x24) = 0;
        *(undefined4 *)(iVar5 + 0x1c) = _DAT_0010105c;
        *(undefined4 *)(iVar5 + 0x20) = _DAT_00101060;
        *(undefined1 *)(iVar5 + 0x18) = 3;
        *(undefined1 *)(iVar5 + 0x16) = *_DAT_00101064;
        *(undefined4 *)(iVar5 + 0x10) = _DAT_00101068;
        *(undefined1 *)(iVar5 + 0x17) = 5;
        *(undefined1 *)(iVar5 + 0x9e) = 0;
        *(undefined1 *)(iVar5 + 0x9f) = 0;
        *(undefined1 *)(iVar5 + 0xa1) = 0;
        *(undefined2 *)(iVar5 + 0xa4) = 0x28;
        *(undefined2 *)(iVar5 + 0x88) = 0;
        iVar4 = func_0x0008c184();
        if (iVar4 == 0) {
          (**(code **)(_DAT_00101050 + 0x68))(0,0,0);
        }
        *(short *)(iVar5 + 0x94) = (short)iVar4;
        FUN_001004dc(0,param_1,0,1);
        *_DAT_0010106c = *_DAT_0010106c & 0x1f;
        *(int *)(iVar5 + 4) = iVar3;
        *(undefined2 *)(iVar5 + 0x82) = 0;
        *(undefined4 *)(iVar5 + 8) = 0;
        *(undefined1 *)(iVar5 + 0xa6) = 0;
        *(undefined2 *)(iVar5 + 0x86) = 32000;
        *(int *)(iVar5 + 0x70) = iVar3;
        *(short *)(iVar5 + 0x14) = (short)_DAT_00101070;
        *(uint *)(iVar5 + 0xc) = iVar3 + 64000U & 0xfffffff;
        iVar4 = func_0x000d6280(iVar5);
        if (iVar4 == 0) {
          *(undefined1 *)(iVar5 + 0xa0) = 0;
          func_0x000ab070(0,0,1);
          FUN_00100db8(0,param_1,0,iVar3);
          uVar2 = 0;
        }
        else {
          (**(code **)(_DAT_00101050 + 0x68))(0,0,0);
          uVar2 = 0x12;
        }
      }
    }
    else {
      (**(code **)(_DAT_00101050 + 0x68))(0,0,0);
      uVar2 = 0x12;
    }
  }
  else {
    uVar2 = FUN_00100484();
  }
  return uVar2;
}
