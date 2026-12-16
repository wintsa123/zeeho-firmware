// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e0f2de、FUN_ram_02e0f308、FUN_ram_02e6869e、FUN_ram_02d114ec，使用字符串 "[DSF parser]ID = 0x%x "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e0f6ae
// 地址：0x2e0f6ae
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e0f6ae(int param_1,undefined4 *param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;

  FUN_ram_02e0f2de(*param_2);
  uVar1 = FUN_ram_02e0f308(*param_2);
  FUN_ram_02e6869e("[DSF parser]ID = 0x%x\n",uVar1);
  FUN_ram_02e6869e("[DSF parser]Size = %lld\n",*(undefined1 *)((int)param_2 + 0xb),param_2[1],
                   param_2[2]);
  uVar4 = param_2[1];
  uVar2 = uVar4 - 10;
  iVar6 = param_2[2];
  *(uint *)(param_1 + 0x188) = uVar2;
  *(uint *)(param_1 + 0x18c) = iVar6 + -1 + (uint)(uVar2 < uVar4);
  FUN_ram_02e6869e("[DSF parser]dsf data size : %lld than total size :%lld\n");
  uVar4 = *(uint *)(param_1 + 0xc);
  uVar2 = param_4 + 0xc;
  if (*(uint *)(param_1 + 8) != 0 || uVar4 != 0) {
    uVar3 = *(uint *)(param_1 + 0x18c);
    if ((*(uint *)(param_1 + 0x188) != 0 || uVar3 != 0) &&
       ((uVar4 < uVar3 ||
        ((uVar3 == uVar4 && (*(uint *)(param_1 + 8) < *(uint *)(param_1 + 0x188))))))) {
      FUN_ram_02e6869e("[DSF parser]warning: dsf data size larger than total size %lld > %lld!!\n");
      uVar4 = *(uint *)(param_1 + 8) - uVar2;
      *(uint *)(param_1 + 0x188) = uVar4;
      *(uint *)(param_1 + 0x18c) = *(int *)(param_1 + 0xc) - (uint)(*(uint *)(param_1 + 8) < uVar4);
    }
  }
  uVar5 = *(uint *)(param_1 + 0x188);
  iVar6 = *(int *)(param_1 + 0x18c);
  uVar3 = uVar5 - 1;
  *(uint *)(param_1 + 0x178) = uVar2;
  *(uint *)(param_1 + 400) = uVar2 + uVar5;
  uVar4 = uVar3 + *(int *)(param_1 + 0x120);
  *(uint *)(param_1 + 0x194) = ((int)uVar2 >> 0x1f) + iVar6 + (uint)(uVar2 + uVar5 < uVar2);
  uVar1 = FUN_ram_02d114ec(uVar4,(uint)(uVar3 < uVar5) + iVar6 + -1 + (uint)(uVar4 < uVar3),
                           *(int *)(param_1 + 0x120),0);
  *(undefined4 *)(param_1 + 0x124) = uVar1;
  if (uVar5 == 0 && iVar6 == 0) {
    FUN_ram_02e6869e("[DSF parser]ERROR: No dsf data !!\n");
    return 0xfffffff3;
  }
  if (*(int *)(param_1 + 0x15c) != 0) {
    uVar1 = FUN_ram_02d114ec(uVar5,iVar6,*(int *)(param_1 + 0x15c),0);
    *(undefined4 *)(param_1 + 0x198) = uVar1;
    FUN_ram_02e6869e("[DSF parser]total time  %d\n",uVar1);
  }
  return 1;
}
