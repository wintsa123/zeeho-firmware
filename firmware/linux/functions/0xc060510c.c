// 功能：HID 描述符主项扫描：拼接 usage page 后处理 Collection/Usage 主项，识别特定 usage（如 0x20/0x45e）组合并设置扫描标志。
// 名称：hid_scan_main
// 地址：0xc060510c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 hid_scan_main(uint *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  byte bVar2;
  uint uVar3;
  uint *puVar4;
  uint *puVar5;
  uint *puVar6;
  uint uVar7;
  bool bVar8;

  hid_concatenate_last_usage_page();
  cVar1 = *(char *)(param_2 + 4);
  if (cVar1 == '\x02') {
    bVar2 = *(byte *)(param_2 + 6);
    puVar6 = (uint *)(uint)*(ushort *)(param_2 + 8);
  }
  else {
    if (cVar1 == '\x04') {
      puVar6 = *(uint **)(param_2 + 8);
    }
    else if (cVar1 == '\x01') {
      puVar6 = (uint *)(uint)*(byte *)(param_2 + 8);
    }
    else {
      puVar6 = (uint *)0x0;
    }
    bVar2 = *(byte *)(param_2 + 6);
  }
  puVar5 = (uint *)(uint)bVar2;
  if (puVar5 == (uint *)&DAT_0000000a) {
    uVar3 = param_1[0x6c3c];
    puVar5 = *(uint **)(uVar3 + 0x24);
    if ((*param_1 & 0xffff) == 0x20 && ((uint)puVar6 & 0xff) == 0) {
      *(undefined2 *)(uVar3 + 0x22) = 3;
    }
    if ((((puVar5 == (uint *)0x45e) && (uVar7 = *(int *)(uVar3 + 0x28) - 0x7da, uVar7 < 0x10)) &&
        (puVar5 = (uint *)0x810d, (int)((0x810dU >> (uVar7 & 0xff)) << 0x1f) < 0)) &&
       (*(short *)(uVar3 + 0x22) == 2)) {
      *(undefined2 *)(uVar3 + 0x22) = 1;
    }
    puVar6 = (uint *)(*param_1 * 0x10000);
    if (puVar6 == (uint *)0x10000) {
      if (param_1[0x6c33] != 0) {
        puVar6 = param_1 + 0x32;
        puVar4 = puVar6 + param_1[0x6c33];
        do {
          puVar6 = puVar6 + 1;
          puVar5 = (uint *)*puVar6;
          if (puVar5 == (uint *)0x10001) {
            puVar5 = (uint *)(param_1[0x6c3d] | 4);
            param_1[0x6c3d] = (uint)puVar5;
          }
        } while (puVar6 != puVar4);
      }
    }
    else if ((uint *)0xfeffffff < puVar6) {
      puVar6 = (uint *)(param_1[0x6c3d] | 2);
      param_1[0x6c3d] = (uint)puVar6;
    }
  }
  else if (puVar5 == (uint *)&DAT_0000000b) {
    if (param_1[0x6c33] != 0) {
      puVar6 = param_1 + 0x32;
      puVar4 = puVar6 + param_1[0x6c33];
      do {
        puVar6 = puVar6 + 1;
        puVar5 = (uint *)*puVar6;
        if (puVar5 == (uint *)0xff0000c5) {
          puVar5 = (uint *)param_1[9];
          if (puVar5 == (uint *)&DAT_00000100) {
LAB_c0605214:
            puVar5 = (uint *)param_1[8];
            if (puVar5 == (uint *)&DAT_00000008) {
              puVar5 = (uint *)(param_1[0x6c3d] | 1);
              param_1[0x6c3d] = (uint)puVar5;
            }
          }
        }
        else if ((puVar5 == (uint *)0xff0000c6) &&
                (puVar5 = (uint *)param_1[9], puVar5 == (uint *)0x1)) goto LAB_c0605214;
      } while (puVar4 != puVar6);
    }
  }
  else if (((puVar5 == (uint *)&DAT_00000008) &&
           (puVar6 = (uint *)((uint)puVar6 & 1), puVar6 == (uint *)0x0)) &&
          (puVar5 = (uint *)0x0, param_1[0x6c33] != 0)) {
    puVar5 = param_1 + 0x32;
    puVar6 = (uint *)0x0;
    do {
      puVar5 = puVar5 + 1;
      uVar3 = *puVar5;
      puVar6 = (uint *)((int)puVar6 + 1);
      bVar8 = uVar3 == 0xd0051;
      if (bVar8) {
        uVar3 = param_1[0x6c3c];
      }
      if (bVar8) {
        *(undefined2 *)(uVar3 + 0x22) = 2;
      }
    } while (puVar6 < (uint *)param_1[0x6c33]);
  }
  __memzero(param_1 + 0x33,0x1b010,puVar5,puVar6,param_4);
  return 0;
}
