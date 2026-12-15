// 功能：seq_file 定位辅助：从指定 64 位位置 position 开始反复调用 start/show/next 直到越过 position，跳过 show 输出、在缓冲区将满时倍增扩容（返回 -ENOMEM 或扩容重试 -EAGAIN），到达目标后把已消费长度暂留在 seq->count/from，记录新位置
// 名称：traverse
// 地址：0xc04a7f58
// 组件：Linux
// 反编译器：Ghidra 12.2

uint traverse(int *param_1,undefined4 param_2,uint param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  bool bVar6;
  uint uStack_30;
  int iStack_2c;

  param_1[10] = 0;
  param_1[0xb] = 0;
  uStack_30 = 0;
  iStack_2c = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  if (param_3 == 0 && param_4 == 0) {
    param_1[6] = param_3;
    param_1[7] = param_4;
    return 0;
  }
  if (*param_1 == 0) {
    param_1[1] = 0x1000;
    iVar4 = seq_buf_alloc();
    *param_1 = iVar4;
    if (iVar4 == 0) {
      return 0xfffffff4;
    }
  }
  uVar1 = (**(code **)param_1[0xf])(param_1,&uStack_30);
  if (uVar1 == 0) {
LAB_c04a8040:
    uVar1 = 0;
    uVar2 = 0;
  }
  else {
    if (uVar1 < 0xfffff001) {
      iVar4 = 0;
      uVar3 = 0;
      do {
        uVar2 = (**(code **)(param_1[0xf] + 0xc))(param_1,uVar1);
        if ((int)uVar2 < 0) goto LAB_c04a8002;
        if (uVar2 == 0) {
          uVar5 = param_1[3];
        }
        else {
          uVar5 = 0;
          param_1[3] = 0;
        }
        if (uVar5 == param_1[1]) {
          (**(code **)(param_1[0xf] + 4))(param_1,uVar1,&uStack_30);
          kvfree(*param_1);
          param_1[3] = 0;
          param_1[1] = param_1[1] << 1;
          iVar4 = seq_buf_alloc();
          *param_1 = iVar4;
          if (iVar4 == 0) {
            return 0xfffffff4;
          }
          return 0xfffffff5;
        }
        uVar2 = uVar3 + uVar5;
        iVar4 = iVar4 + (uint)CARRY4(uVar3,uVar5);
        if ((int)((param_4 - iVar4) - (uint)(param_3 < uVar2)) < 0 !=
            (SBORROW4(param_4,iVar4) != SBORROW4(param_4 - iVar4,(uint)(param_3 < uVar2)))) {
          uVar2 = 0;
          param_1[2] = param_3 - uVar3;
          param_1[3] = uVar5 - (param_3 - uVar3);
          param_1[6] = uStack_30;
          param_1[7] = iStack_2c;
          goto LAB_c04a8002;
        }
        param_1[3] = 0;
        if (iVar4 == param_4 && uVar2 == param_3) {
          uVar2 = 0;
          bVar6 = 0xfffffffe < uStack_30;
          uStack_30 = uStack_30 + 1;
          iStack_2c = iStack_2c + (uint)bVar6;
          param_1[6] = uStack_30;
          param_1[7] = iStack_2c;
          goto LAB_c04a8002;
        }
        uVar1 = (**(code **)(param_1[0xf] + 8))();
        if (uVar1 == 0) goto LAB_c04a8040;
        uVar3 = uVar2;
      } while (uVar1 < 0xfffff001);
    }
    uVar2 = uVar1;
  }
LAB_c04a8002:
  (**(code **)(param_1[0xf] + 4))(param_1,uVar1);
  param_1[6] = uStack_30;
  param_1[7] = iStack_2c;
  return uVar2;
}
