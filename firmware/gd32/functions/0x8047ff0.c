// 功能：CAN 驱动接收任务，建立 8 项队列并按过滤记录匹配报文。配置中的两个计数回调 0x8039500 和 0x8039504 分别返回 6、1，命中后通过回调表偏移 4 进入 0x802f3f4。
// 名称：FUN_08047ff0
// 地址：0x8047ff0
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_08047ff0(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  code *pcVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined1 local_3c [4];
  uint local_38;
  undefined1 *local_34;
  undefined1 local_30 [4];
  uint local_2c;
  undefined1 auStack_28 [12];

  FUN_080206f0(4,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/canTask.c"
               ,0xd6,"taskCanDriverRx Running");
  _DAT_2000e7bc = FUN_0803dac6(8,0x10,0);
  iVar2 = (**(code **)(*(int *)(*_DAT_20007604 + 8) + 8))();
  iVar3 = (**(code **)(*(int *)(*_DAT_20007604 + 8) + 0xc))();
LAB_0804808e:
  iVar4 = FUN_0803dd84(_DAT_2000e7bc,local_30,0xffffffff);
  if (iVar4 != 0) {
    local_38 = local_2c;
    local_3c[0] = local_30[0];
    local_34 = auStack_28;
    if (0 < iVar3 + iVar2) {
      iVar6 = 0;
      iVar4 = 0;
      do {
        if (iVar2 < iVar4) {
          iVar8 = *(int *)(*(int *)(*_DAT_20007604 + 8) + 4);
          iVar7 = iVar8 + iVar6;
          if (((*(uint *)(iVar8 + iVar6) ^ local_2c) & *(uint *)(iVar7 + 8)) == 0) {
            cVar1 = *(char *)(iVar7 + 4);
            goto LAB_0804807a;
          }
        }
        else {
          iVar8 = **(int **)(*_DAT_20007604 + 8) + iVar6;
          if (((local_2c ^ *(uint *)(**(int **)(*_DAT_20007604 + 8) + iVar6)) & *(uint *)(iVar8 + 8)
              ) == 0) goto code_r0x08048076;
        }
        iVar4 = iVar4 + 1;
        iVar6 = iVar6 + 0xc;
        if (iVar4 == iVar3 + iVar2) {
          return;
        }
      } while( true );
    }
  }
  return;
code_r0x08048076:
  cVar1 = *(char *)(iVar8 + 4);
LAB_0804807a:
  if (cVar1 == -0x80) {
    return;
  }
  pcVar5 = *(code **)(*(int *)(*_DAT_20007604 + 4) + 4);
  if (pcVar5 != (code *)0x0) {
    (*pcVar5)(0,cVar1,local_3c);
  }
  goto LAB_0804808e;
}
