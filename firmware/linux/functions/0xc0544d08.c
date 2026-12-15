// 功能：调整 sbitmap_queue 容量：按新 depth 调整位图大小并重新计算每 CPU 批量深度（上限 0x40），同步等待队列统计。
// 名称：sbitmap_queue_resize
// 地址：0xc0544d08
// 组件：Linux
// 反编译器：Ghidra 12.2

void sbitmap_queue_resize(uint *param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;

  if (param_2 < 0x40) {
    uVar1 = param_2 >> 3;
    if (uVar1 == 0) {
      uVar1 = 1;
    }
  }
  else {
    uVar1 = 8;
  }
  param_1[5] = uVar1;
  uVar5 = 1 << (param_1[1] & 0xff);
  *param_1 = param_2;
  uVar1 = (param_2 - 1) + uVar5 >> (param_1[1] & 0xff);
  param_1[2] = uVar1;
  if (uVar1 != 0) {
    uVar1 = param_1[3];
    uVar3 = 0;
    do {
      iVar2 = uVar3 * 8;
      uVar4 = uVar5;
      if (param_2 <= uVar5) {
        uVar4 = param_2;
      }
      uVar3 = uVar3 + 1;
      *(uint *)(uVar1 + iVar2 + 4) = uVar4;
      uVar1 = param_1[3];
      param_2 = param_2 - *(int *)(iVar2 + uVar1 + 4);
    } while (uVar3 < param_1[2]);
  }
  return;
}
