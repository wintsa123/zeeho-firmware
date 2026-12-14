// 功能：启动基带接收测试。新请求建立 0xf8 字节对象和接收参数，已有对象则调用更新入口，返回测试受理状态。
// 名称：FUN_0010ac88
// 地址：0x10ac88
// 组件：fw_patch.bin
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0010ac88(undefined4 param_1)

{
  int iVar1;
  short sVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;

  if (DAT_0010c308 == 0) {
    func_0x000841b0("ld_bb_rx_tst_start\n");
    if (DAT_0010c368 == 0) {
      DAT_0010c368 = func_0x0008214c(0xf8,0);
      if (DAT_0010c368 == 0) {
        (*_DAT_00161990)(0,0,0);
        uVar3 = 0x12;
      }
      else {
        iVar4 = func_0x000ab570();
        sVar2 = func_0x0009034c();
        iVar1 = DAT_0010c368;
        _DAT_406164fe = _DAT_406164fe & 0xf8ff | sVar2 << 8;
        func_0x000800f0(DAT_0010c368,0,0xf8);
        *(undefined4 *)(iVar1 + 0x24) = 0;
        *(undefined4 *)(iVar1 + 0x1c) = 0x10033d;
        *(undefined **)(iVar1 + 0x20) = &DAT_001000bb;
        *(undefined1 *)(iVar1 + 0x18) = 3;
        *(undefined1 *)(iVar1 + 0x16) = DAT_000d8e94;
        *(undefined4 *)(iVar1 + 0x10) = 0x46a;
        *(undefined1 *)(iVar1 + 0x17) = 5;
        *(undefined1 *)(iVar1 + 0x9e) = 0;
        *(undefined1 *)(iVar1 + 0x9f) = 1;
        *(undefined4 *)(iVar1 + 0x50) = 0x34;
        *(undefined1 *)(iVar1 + 0xa1) = 0;
        iVar5 = func_0x0008c140();
        if (iVar5 == 0) {
          (*_DAT_00161990)(0,0,0);
        }
        *(undefined2 *)(iVar1 + 0x94) = *(undefined2 *)(iVar5 + 8);
        FUN_0010970c(0,param_1,1,1);
        FUN_00109fe8(1,param_1,0,iVar4);
        uVar3 = func_0x000ab570();
        *(undefined4 *)(iVar1 + 4) = uVar3;
        *(undefined2 *)(iVar1 + 0x82) = 0;
        *(undefined4 *)(iVar1 + 8) = 0;
        *(undefined2 *)(iVar1 + 0x86) = 32000;
        *(int *)(iVar1 + 0x6c) = iVar4;
        *(int *)(iVar1 + 0x70) = iVar4;
        *(undefined4 *)(iVar1 + 0x74) = 0;
        *(undefined4 *)(iVar1 + 0x78) = 0;
        *(undefined1 *)(iVar1 + 0xa6) = 0;
        *(undefined2 *)(iVar1 + 0x14) = 0x8000;
        *(uint *)(iVar1 + 0xc) = iVar4 + 64000U & 0xfffffff;
        iVar4 = func_0x000d6280(iVar1);
        if (iVar4 == 0) {
          *(undefined1 *)(iVar1 + 0xa0) = 0;
          uRam0016a4b4 = uRam0016a4b4 | 1;
          DAT_0010c3a8 = 1;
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
    uVar3 = FUN_001096b4();
  }
  return uVar3;
}
