// 功能：接收完成回调。按 +0xc 的阶段和 +0xd 的包类型分派已收数据，推进到头部、负载或重新同步状态。
// 名称：FUN_00106774
// 地址：0x106774
// 组件：fw_patch.bin
// 反编译器：Ghidra 12.2，按原始 Thumb 指令及补丁表复核

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00106774(int param_1,int param_2)

{
  byte bVar1;
  char cVar2;
  int iVar3;

  if (param_2 == 0) {
    bVar1 = *(byte *)(param_1 + 0xc);
    if (bVar1 == 2) {
      cVar2 = *(char *)(param_1 + 0xd);
      if (cVar2 == '\x02') {
        func_0x000d4dc0(*(undefined2 *)(param_1 + 8),*(undefined2 *)(param_1 + 10),
                        *(undefined4 *)(param_1 + 4));
        FUN_00106610(param_1);
      }
      else if (cVar2 == '\x03') {
        func_0x000d4ebc(*(undefined2 *)(param_1 + 8),*(undefined1 *)(param_1 + 10),
                        *(undefined4 *)(param_1 + 4));
        FUN_00106610(param_1);
      }
      else if (cVar2 == '\x01') {
        func_0x00082950(7);
      }
      else {
        (**(code **)(_DAT_00106884 + 0x6c))(cVar2,*(undefined1 *)(param_1 + 0xe),0,0);
      }
    }
    else if (bVar1 < 3) {
      if (bVar1 == 0) {
        bVar1 = *(byte *)(param_1 + 0xb);
        *(byte *)(param_1 + 0xd) = bVar1;
        if (bVar1 - 1 < 3) {
          FUN_00106630(param_1,*(undefined1 *)(_DAT_00106888 + (uint)bVar1));
        }
        else {
          FUN_00106684(param_1);
        }
      }
      else {
        cVar2 = *(char *)(param_1 + 0xd);
        if (cVar2 == '\x02') {
          func_0x00082950(8);
        }
        else if (cVar2 == '\x03') {
          FUN_001065fe(param_1,param_1 + 8);
          iVar3 = func_0x000d4e64(*(undefined2 *)(param_1 + 8),*(undefined1 *)(param_1 + 10));
          *(int *)(param_1 + 4) = iVar3;
          if (iVar3 == 0) {
            FUN_00106684(param_1);
          }
          else {
            FUN_00106650(param_1,*(undefined1 *)(param_1 + 10));
          }
        }
        else if (cVar2 == '\x01') {
          func_0x00082950(6);
        }
        else {
          (**(code **)(_DAT_00106884 + 0x6c))(cVar2,*(undefined1 *)(param_1 + 0xe),0,0);
        }
      }
    }
    else if (bVar1 == 3) {
      iVar3 = FUN_0010672c(param_1);
      if (iVar3 == 0) {
        FUN_00106668(param_1);
      }
      else {
        FUN_00106610(param_1);
      }
    }
    else {
      (**(code **)(_DAT_00106884 + 0x68))(0,0,0);
    }
  }
  else if ((param_2 == 1) || (*(char *)(param_1 + 0xc) != '\0')) {
    FUN_00106684(param_1);
  }
  else {
    FUN_00106610(param_1);
  }
  return;
}
