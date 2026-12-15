// 功能：启动基带突发发送测试。初次请求时创建 0xf8 字节对象并填写测试参数，已有上下文时转入参数更新，返回受理状态。
// 名称：FUN_0010bf10
// 地址：0x10bf10
// 组件：fw_patch_u03.bin
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0010bf10(undefined4 param_1)

{
  int iVar1;
  short sVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;

  if (DAT_0010e490 == 0) {
    func_0x000841f0("ld_bb_burst_tx_start\n");
    if (DAT_0010e4f0 == 0) {
      DAT_0010e4f0 = func_0x0008218c(0xf8,0);
      if (DAT_0010e4f0 == 0) {
        (*_DAT_00161990)(0,0,0);
        uVar3 = 0x12;
      }
      else {
        iVar4 = func_0x000ab848();
        sVar2 = func_0x00090390();
        iVar1 = DAT_0010e4f0;
        _DAT_406164fe = _DAT_406164fe & 0xf8ff | sVar2 << 8;
        func_0x000800f0(DAT_0010e4f0,0,0xf8);
        *(undefined4 *)(iVar1 + 0x24) = 0;
        *(undefined4 *)(iVar1 + 0x1c) = 0x10027d;
        *(undefined **)(iVar1 + 0x20) = &DAT_0010015d;
        *(undefined1 *)(iVar1 + 0x18) = 3;
        *(undefined1 *)(iVar1 + 0x16) = DAT_000d917c;
        *(undefined4 *)(iVar1 + 0x10) = 0x46a;
        *(undefined1 *)(iVar1 + 0x17) = 5;
        *(undefined1 *)(iVar1 + 0x9e) = 0;
        *(undefined1 *)(iVar1 + 0x9f) = 0;
        *(undefined1 *)(iVar1 + 0xa1) = 0;
        *(undefined2 *)(iVar1 + 0xa4) = 0x28;
        *(undefined2 *)(iVar1 + 0x88) = 0;
        iVar5 = func_0x0008c1c8();
        if (iVar5 == 0) {
          (*_DAT_00161990)(0,0,0);
        }
        *(short *)(iVar1 + 0x94) = (short)iVar5;
        FUN_0010b4e8(0,param_1,0,1);
        _DAT_406164f8 = _DAT_406164f8 & 0x1f;
        *(int *)(iVar1 + 4) = iVar4;
        *(undefined2 *)(iVar1 + 0x82) = 0;
        *(undefined4 *)(iVar1 + 8) = 0;
        *(undefined1 *)(iVar1 + 0xa6) = 0;
        *(undefined2 *)(iVar1 + 0x86) = 32000;
        *(int *)(iVar1 + 0x70) = iVar4;
        *(undefined2 *)(iVar1 + 0x14) = 0x8000;
        *(uint *)(iVar1 + 0xc) = iVar4 + 64000U & 0xfffffff;
        iVar5 = func_0x000d6568(iVar1);
        if (iVar5 == 0) {
          *(undefined1 *)(iVar1 + 0xa0) = 0;
          func_0x000ab348(0,0,1);
          FUN_0010bdc4(0,param_1,0,iVar4);
          uVar3 = 0;
        }
        else {
          (*_DAT_00161990)(0,0,0);
          uVar3 = 0x12;
        }
      }
    }
    else {
      (*_DAT_00161990)(0,0,0);
      uVar3 = 0x12;
    }
  }
  else {
    uVar3 = FUN_0010b490();
  }
  return uVar3;
}
