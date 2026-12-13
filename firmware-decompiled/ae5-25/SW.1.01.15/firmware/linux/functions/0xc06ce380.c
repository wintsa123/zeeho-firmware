// 功能：功能未能确认；可见关闭和开启 IRQ 中断的操作。
// 名称：rwsem_down_write_failed
// 地址：0xc06ce380
// 组件：Linux
// 反编译器：Ghidra 12.2

uint * rwsem_down_write_failed(uint *param_1)

{
  bool bVar1;
  undefined4 *puVar2;
  uint uVar3;
  bool bVar4;
  uint uVar5;
  uint *puVar6;
  undefined4 uStack_38;
  undefined1 *puStack_34;
  undefined4 uStack_30;
  undefined4 *puStack_2c;
  uint *puStack_28;
  uint *puStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;

  puStack_34 = (undefined1 *)&uStack_38;
  uStack_38 = 1;
  HintPreloadData(param_1);
  do {
    ExclusiveAccess(param_1);
    bVar4 = (bool)hasExclusiveAccess(param_1);
  } while (!bVar4);
  *param_1 = *param_1 + 0xffff;
  uStack_1c = 0;
  uStack_20 = *(undefined4 *)(((uint)&uStack_38 & 0xffffe000) + 0xc);
  disableIRQinterrupts();
  puVar6 = param_1 + 1;
  puStack_28 = puVar6;
  if (puVar6 == (uint *)param_1[1]) {
    puStack_24 = (uint *)param_1[2];
    param_1[2] = (uint)&puStack_28;
    *puStack_24 = (uint)&puStack_28;
    HintPreloadData(param_1);
    do {
      ExclusiveAccess(param_1);
      uVar5 = *param_1 - 0x10000;
      bVar4 = (bool)hasExclusiveAccess(param_1);
    } while (!bVar4);
    *param_1 = uVar5;
    puVar2 = &uStack_38;
  }
  else {
    puStack_24 = (uint *)param_1[2];
    param_1[2] = (uint)&puStack_28;
    *puStack_24 = (uint)&puStack_28;
    uVar5 = *param_1;
    puVar2 = &uStack_38;
    if (-0x10000 < (int)uVar5) {
      uStack_30 = 1;
      puStack_2c = &uStack_30;
      __rwsem_mark_wake(param_1,1,&uStack_30);
      wake_up_q(&uStack_30);
      puVar2 = (undefined4 *)puStack_34;
    }
  }
  puStack_34 = (undefined1 *)puVar2;
  **(undefined4 **)(((uint)&uStack_38 & 0xffffe000) + 0xc) = 2;
  do {
    if (uVar5 == 0xffff0000) {
      if (puVar6 == (uint *)param_1[1]) {
        uVar5 = 0xfffe0001;
      }
      else {
        uVar5 = 0xfffe0001;
        if (param_1[1] == param_1[2]) {
          uVar5 = 0xffff0001;
        }
      }
      HintPreloadData(param_1);
      do {
        ExclusiveAccess(param_1);
        uVar3 = *param_1;
        bVar4 = false;
        if (uVar3 == 0xffff0000) {
          bVar1 = (bool)hasExclusiveAccess(param_1);
          bVar4 = true;
          if (bVar1) {
            bVar4 = false;
            *param_1 = uVar5;
          }
        }
      } while (bVar4);
      if (uVar3 == 0xffff0000) {
        **(undefined4 **)(((uint)&uStack_38 & 0xffffe000) + 0xc) = 0;
        puStack_28[1] = (uint)puStack_24;
        *puStack_24 = (uint)puStack_28;
        enableIRQinterrupts();
        return param_1;
      }
    }
    enableIRQinterrupts();
    do {
      schedule();
      **(undefined4 **)(((uint)&uStack_38 & 0xffffe000) + 0xc) = 2;
      uVar5 = *param_1;
    } while ((uVar5 & 0xffff) != 0);
    disableIRQinterrupts();
  } while( true );
}
