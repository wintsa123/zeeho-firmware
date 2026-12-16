// 功能：splice 直写主循环：先校验输入为常规文件(S_IFMT 判断，否则 -EINVAL)；从 current->splice_pipe(0x43c) 取每任务私有 pipe，没有则 alloc_pipe_info 并置 pipe->?；循环调用 do_splice_to 读入数据、再回调 actor 把 pipe 数据写到目标，累计长度并维护 sd->pos/partial 标志；中途停止时遍历 pipe_buffer 调用 ops->release 释放残余页并清空 pipe；最后按 O_NOATIME 决定是否 touch_atime，返回总字节数。
// 名称：splice_direct_to_actor
// 地址：0xc04acc9c
// 组件：Linux
// 反编译器：Ghidra 12.2

uint splice_direct_to_actor(int param_1,uint *param_2,code *param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint auStack_48 [3];
  uint uStack_3c;
  code *pcStack_38;
  uint uStack_34;
  uint uStack_30;
  uint uStack_2c;

  if (((**(ushort **)(param_1 + 0x10) & 0xf000) + 0xa000 & 0xd000) != 0) {
    return 0xffffffea;
  }
  iVar5 = *(int *)(*(int *)(((uint)auStack_48 & 0xffffe000) + 0xc) + 0x43c);
  pcStack_38 = param_3;
  if (iVar5 == 0) {
    iVar5 = alloc_pipe_info();
    if (iVar5 == 0) {
      return 0xfffffff4;
    }
    *(undefined4 *)(iVar5 + 0x20) = 1;
    *(int *)(*(int *)(((uint)auStack_48 & 0xffffe000) + 0xc) + 0x43c) = iVar5;
  }
  uStack_3c = param_2[2];
  uVar7 = *param_2;
  param_2[2] = uStack_3c & 0xfffffffd;
  uStack_34 = uStack_3c & 4;
  if (uVar7 == 0) {
    uVar8 = 0;
  }
  else {
    uVar8 = 0;
    uVar10 = param_2[4];
    uVar9 = param_2[5];
    while( true ) {
      auStack_48[0] = uStack_3c;
      uStack_30 = uVar10;
      uStack_2c = uVar9;
      uVar1 = do_splice_to(param_1,&uStack_30,iVar5,uVar7);
      uVar2 = uVar1;
      if ((int)uVar1 < 1) break;
      *param_2 = uVar1;
      if (uVar1 < uVar7) {
        param_2[2] = param_2[2] | 4;
      }
      else if (uStack_34 == 0) {
        param_2[2] = param_2[2] & 0xfffffffb;
      }
      uVar2 = (*pcStack_38)(iVar5,param_2);
      uVar7 = uVar7 - uVar2;
      if ((int)uVar2 < 1) {
        param_2[4] = uVar10;
        param_2[5] = uVar9;
        break;
      }
      uVar8 = uVar8 + uVar2;
      param_2[4] = uStack_30;
      param_2[5] = uStack_2c;
      if (uVar2 < uVar1) {
        param_2[4] = uVar10 + uVar2;
        param_2[5] = uVar9 + ((int)uVar2 >> 0x1f) + (uint)CARRY4(uVar10,uVar2);
        break;
      }
      if (uVar7 == 0) goto LAB_c04acd52;
      uVar10 = uStack_30;
      uVar9 = uStack_2c;
    }
    uVar10 = *(uint *)(iVar5 + 0x1c);
    iVar6 = 0;
    uVar7 = 0;
    if (uVar10 != 0) {
      do {
        uVar7 = uVar7 + 1;
        iVar4 = *(int *)(iVar5 + 0x44) + iVar6;
        iVar6 = iVar6 + 0x18;
        iVar3 = *(int *)(iVar4 + 0xc);
        if (iVar3 != 0) {
          *(undefined4 *)(iVar4 + 0xc) = 0;
          (**(code **)(iVar3 + 8))(iVar5,iVar4);
          uVar10 = *(uint *)(iVar5 + 0x1c);
        }
      } while (uVar7 < uVar10);
    }
    if (uVar8 == 0) {
      uVar8 = uVar2;
    }
  }
LAB_c04acd52:
  *(undefined4 *)(iVar5 + 0x14) = 0;
  *(undefined4 *)(iVar5 + 0x18) = 0;
  if (*(int *)(param_1 + 0x1c) << 0xd < 0) {
    return uVar8;
  }
  touch_atime(param_1 + 8);
  return uVar8;
}
