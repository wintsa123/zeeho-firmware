// 功能：为 usb_request 建立 DMA 映射：处理带 DMA 缓冲的请求，按方向调用 dma_map_page/页映射并设置 request.dma；映射失败 dev_err 返回 -EFAULT。
// 名称：usb_gadget_map_request_by_dev
// 地址：0xc05d28e4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 usb_gadget_map_request_by_dev(int param_1,uint *param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  code *pcVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  uint uVar7;

  uVar2 = param_2[1];
  if (uVar2 == 0) {
    return 0;
  }
  uVar4 = param_2[4];
  if (uVar4 != 0) {
    uVar2 = param_2[3];
    if (param_3 == 0) {
      uVar6 = 2;
    }
    else {
      uVar6 = 1;
    }
    if (param_1 == 0) {
      puVar5 = &DAT_c0805024;
    }
    else {
      puVar5 = *(undefined4 **)(param_1 + 0xf0);
      if (puVar5 == (undefined4 *)0x0) {
        puVar5 = &DAT_c0805024;
      }
    }
    if (0 < (int)uVar4) {
      uVar7 = 0;
      uVar1 = uVar2;
      do {
        uVar7 = uVar7 + 1;
        uVar1 = sg_next(uVar1);
      } while (uVar4 != uVar7);
    }
    uVar2 = (*(code *)puVar5[6])(param_1,uVar2,uVar4,uVar6,0);
    if ((int)uVar2 < 0) {
                    /* WARNING: Does not return */
      pcVar3 = (code *)software_udf(2,0xc05d2a1a);
      (*pcVar3)();
    }
    if (uVar2 == 0) {
      dev_err(param_1,"failed to map SGs\n");
      return 0xfffffff2;
    }
    param_2[5] = uVar2;
    return 0;
  }
  uVar4 = *param_2;
  if (param_3 == 0) {
    uVar6 = 2;
  }
  else {
    uVar6 = 1;
  }
  if (param_1 == 0) {
    uVar2 = arm_dma_map_page(0,_DAT_c08424f8 + (uVar4 + 0x40000000 >> 0xc) * 0x20,uVar4 & 0xfff,
                             uVar2,uVar6,0);
    param_2[2] = uVar2;
  }
  else {
    puVar5 = *(undefined4 **)(param_1 + 0xf0);
    if (puVar5 == (undefined4 *)0x0) {
      puVar5 = &DAT_c0805024;
    }
    uVar2 = (*(code *)puVar5[4])
                      (param_1,_DAT_c08424f8 + (uVar4 + 0x40000000 >> 0xc) * 0x20,uVar4 & 0xfff,
                       uVar2,uVar6,0);
    param_2[2] = uVar2;
    if ((*(int *)(param_1 + 0xf0) != 0) &&
       (pcVar3 = *(code **)(*(int *)(param_1 + 0xf0) + 0x38), pcVar3 != (code *)0x0)) {
      uVar2 = (*pcVar3)(param_1);
      goto LAB_c05d29b2;
    }
  }
  uVar2 = (uint)(uVar2 == 0xffffffff);
LAB_c05d29b2:
  if (uVar2 == 0) {
    *(byte *)((int)param_2 + 0x1a) = *(byte *)((int)param_2 + 0x1a) | 8;
    return 0;
  }
  dev_err(param_1,"failed to map buffer\n");
  return 0xfffffff2;
}
