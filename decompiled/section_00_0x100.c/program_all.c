// Panasonic Lumix MN103S - Full Decompiled Program (section_00_0x100.bin)
// Total functions: 29

// === Reset @ 0x00000000 (size=4) ===

/* WARNING: Control flow encountered bad instruction data */

void Reset(void)

{
  int unaff_r6;
  undefined4 unaff_r10;
  undefined4 unaff_lr;
  bool in_NG;
  
  if (in_NG) {
    *(undefined4 *)(unaff_r6 + -4) = unaff_lr;
    *(undefined4 *)(unaff_r6 + -8) = unaff_r10;
    *(int *)(unaff_r6 + -0xc) = unaff_r6;
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// === UndefinedInstruction @ 0x00000004 (size=4) ===

/* WARNING: Control flow encountered bad instruction data */

void UndefinedInstruction(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// === SupervisorCall @ 0x00000008 (size=4) ===

/* WARNING: Control flow encountered bad instruction data */

void SupervisorCall(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// === PrefetchAbort @ 0x0000000c (size=4) ===

/* WARNING: Control flow encountered bad instruction data */

void PrefetchAbort(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// === DataAbort @ 0x00000010 (size=4) ===

/* WARNING: Control flow encountered bad instruction data */

void DataAbort(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// === NotUsed @ 0x00000014 (size=4) ===

/* WARNING: Control flow encountered bad instruction data */

void NotUsed(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// === IRQ @ 0x00000018 (size=4) ===

/* WARNING: Control flow encountered bad instruction data */

void IRQ(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// === FIQ @ 0x0000001c (size=120) ===

/* WARNING: Control flow encountered bad instruction data */

void FIQ(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// === FUN_000c5320 @ 0x000c5320 (size=8) ===

/* WARNING: Control flow encountered bad instruction data */

void FUN_000c5320(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// === FUN_000dec1c @ 0x000dec1c (size=8) ===

/* WARNING: Control flow encountered bad instruction data */

void FUN_000dec1c(undefined4 param_1)

{
  undefined4 *unaff_r7;
  char in_NG;
  bool in_ZR;
  bool in_OV;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr5;
  
  if (in_ZR || (bool)in_NG != in_OV) {
    coprocessor_function(6,7,7,in_cr1,in_cr5,in_cr4);
  }
  if (!in_OV) {
    *unaff_r7 = param_1;
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// === FUN_0015c0e4 @ 0x0015c0e4 (size=1) ===

/* WARNING: Control flow encountered bad instruction data */

void FUN_0015c0e4(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// === FUN_001abcfe @ 0x001abcfe (size=26) ===

/* WARNING: Control flow encountered bad instruction data */

void FUN_001abcfe(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  int unaff_r8;
  undefined4 in_cr7;
  
  *(int *)param_1 = param_1;
  *(undefined4 *)(param_1 + 4) = param_2;
  *(int *)(param_1 + 8) = param_4;
  *(undefined4 *)(param_1 + 0xc) = unaff_r6;
  *(undefined4 *)(param_1 + 0x10) = unaff_r7;
  DAT_00004b0c = 0x4b00;
  coprocessor_loadlong(0,in_cr7,unaff_r8 + 0x3a8);
  *(int *)(param_4 + param_1) = param_4;
  software_interrupt(0x6d);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// === FUN_001cb438 @ 0x001cb438 (size=96) ===

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x001cb448) */

void FUN_001cb438(uint param_1,uint param_2,undefined4 param_3,uint param_4)

{
  uint uVar1;
  byte *pbVar2;
  int extraout_r2;
  int extraout_r2_00;
  int iVar3;
  int extraout_r3;
  int extraout_r3_00;
  int unaff_r4;
  uint uVar4;
  undefined4 unaff_r7;
  uint unaff_r8;
  int unaff_r9;
  uint unaff_r10;
  undefined4 *unaff_r11;
  int in_r12;
  uint extraout_r12;
  uint extraout_r12_00;
  uint uVar5;
  int unaff_lr;
  int iVar6;
  int iVar7;
  char in_NG;
  char cVar8;
  bool in_ZR;
  undefined1 uVar9;
  char in_OV;
  bool bVar10;
  undefined1 uVar11;
  undefined4 in_cr11;
  undefined4 in_cr15;
  undefined8 unaff_d15;
  undefined8 uVar12;
  undefined1 auStack_9c [128];
  
  iVar6 = unaff_lr + 0x4c;
  coprocessor_loadlong2(3,in_cr15,iVar6);
                    /* WARNING: Could not recover jumptable at 0x001cb440. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  if (in_ZR) {
    (*(code *)(in_r12 + ((uint)(auStack_9c + 0x80) >> 1)))();
    return;
  }
  *unaff_r11 = param_3;
  unaff_r11[1] = unaff_r7;
  unaff_r11[2] = unaff_r8;
  unaff_r11[3] = unaff_r11;
  unaff_r11[4] = in_r12;
  unaff_r11[5] = auStack_9c + 0x80;
  unaff_r11[6] = iVar6;
  unaff_r11[7] = 0x1cb44c;
  bVar10 = false;
  if (in_NG != in_OV) {
    param_1 = param_2 & (unaff_r10 >> 0x13 | unaff_r10 << 0xd);
    in_NG = (int)param_1 < 0;
    bVar10 = param_1 == 0;
  }
  if (!bVar10) {
    param_1 = func_0x00ed2048(param_1,iVar6 + ((int)param_1 >> (param_4 & 0xff)));
  }
  coprocessor_storelong2(9,in_cr11,unaff_r4 + -0x140);
  if (in_NG != in_OV) {
    param_1 = 0;
  }
  uVar11 = (param_1 & 0x6000000) == 0;
  uVar9 = 0;
  cVar8 = '\0';
  iVar7 = 0x1cb468;
  uVar12 = FUN_0015c0e4();
  iVar6 = extraout_r3;
  if (cVar8 == in_OV) {
    iVar6 = (int)sRam001cb470;
  }
  uVar4 = *(uint *)uVar12;
  iVar3 = extraout_r2;
  uVar5 = extraout_r12;
  if (!(bool)uVar11 && cVar8 == in_OV) {
    iVar7 = 0x1cb478;
    uVar12 = func_0x00bc5c40();
    iVar3 = extraout_r2_00;
    iVar6 = extraout_r3_00;
    uVar5 = extraout_r12_00;
  }
  pbVar2 = (byte *)((ulonglong)uVar12 >> 0x20);
  uVar1 = (uint)uVar12;
  if ((bool)uVar9) {
    uVar9 = (undefined1)((uint)((int)unaff_r11 << 0x1f) >> 0x1f);
    uVar11 = uVar5 == ((uint)(unaff_r11 + 8) >> 1 | (int)unaff_r11 << 0x1f);
  }
  else {
    uVar4 = (uint)*pbVar2;
    pbVar2 = pbVar2 + -0x660;
  }
                    /* WARNING: Could not recover jumptable at 0x001cb480. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  if ((bool)in_OV) {
    (*(code *)(unaff_r9 + -0x80000000))();
    return;
  }
  if ((bool)uVar9) {
    iVar7 = unaff_r8 + 0xdcc00000;
    uVar11 = iVar7 == 0;
  }
  bVar10 = (bool)uVar9 && 0x233fffff < unaff_r8;
  VectorRoundShiftLeft(unaff_d15,0x34,0x40,0);
  if (bVar10 && !(bool)uVar11) {
    bVar10 = 0xffffff98 < uVar1;
    uVar11 = uVar1 == 0xffffff99;
  }
  if (!bVar10) {
    bVar10 = (bool)((byte)((uint)iVar3 >> 0x18) & 1);
    uVar11 = (uVar1 & iVar3 >> 0x19) == 0;
  }
  if (bVar10 && !(bool)uVar11) {
    *(undefined4 *)(unaff_r10 - 4) = 0x1cb49c;
    *(int *)(unaff_r10 - 8) = iVar7;
    *(undefined1 **)(unaff_r10 - 0xc) = auStack_9c + 0x80;
    *(uint *)(unaff_r10 - 0x10) = unaff_r10;
    *(uint *)(unaff_r10 - 0x14) = unaff_r8;
    *(undefined4 *)(unaff_r10 - 0x18) = unaff_r7;
    *(uint *)(unaff_r10 - 0x1c) = uVar4;
    *(int *)(unaff_r10 - 0x20) = iVar6;
    *(byte **)(unaff_r10 - 0x24) = pbVar2;
    *(uint *)(unaff_r10 - 0x28) = uVar1;
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// === FUN_0021ada8 @ 0x0021ada8 (size=16) ===

/* WARNING: Control flow encountered bad instruction data */

void FUN_0021ada8(void)

{
  int unaff_r11;
  bool in_CY;
  undefined4 in_cr10;
  
  if (in_CY) {
    coprocessor_store(0xf,in_cr10,unaff_r11 + 0x10);
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// === FUN_0025b83c @ 0x0025b83c (size=8) ===

/* WARNING: Control flow encountered bad instruction data */

void FUN_0025b83c(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// === FUN_002b4cb0 @ 0x002b4cb0 (size=12) ===

/* WARNING: Control flow encountered bad instruction data */

void FUN_002b4cb0(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// === FUN_0030244c @ 0x0030244c (size=32) ===

/* WARNING: Control flow encountered bad instruction data */

void FUN_0030244c(uint param_1,uint param_2,undefined4 param_3,int param_4)

{
  uint uVar1;
  int unaff_r10;
  bool in_NG;
  char in_OV;
  undefined4 in_cr15;
  
  if (in_NG) {
    coprocessor_loadlong(0xf,in_cr15,param_1 + 0x80);
  }
  if (in_NG == (bool)in_OV) {
    uVar1 = (uint)*(byte *)(unaff_r10 + (param_2 >> 0x1b | param_2 << 5));
  }
  else {
    uVar1 = param_4 - (param_1 >> 0x11);
  }
  FUN_000dec1c(uVar1);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// === FUN_003092e4 @ 0x003092e4 (size=28) ===

/* WARNING: Control flow encountered bad instruction data */

void FUN_003092e4(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 unaff_r9;
  int in_r12;
  int unaff_lr;
  char in_NG;
  undefined1 in_ZR;
  bool in_CY;
  char in_OV;
  bool bVar1;
  
  if (!in_CY) {
    in_CY = CARRY4((uint)param_4,param_1);
    in_OV = SCARRY4((int)param_4,param_1);
    unaff_lr = (int)param_4 + param_1;
    in_NG = unaff_lr < 0;
    in_ZR = unaff_lr == 0;
  }
  if (in_NG != in_OV) {
    return;
  }
  bVar1 = false;
  if ((bool)in_ZR) {
    in_r12 = param_1 - ((param_1 << ((uint)param_4 & 0xff)) + (uint)!in_CY);
    bVar1 = in_r12 == 0;
  }
  if (bVar1) {
    *param_4 = unaff_r9;
    param_4[1] = in_r12;
    param_4[2] = unaff_lr;
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// === FUN_0039bfd8 @ 0x0039bfd8 (size=16) ===

/* WARNING: Control flow encountered bad instruction data */

void FUN_0039bfd8(int param_1,uint param_2,uint param_3)

{
  uint unaff_r7;
  bool in_NG;
  bool in_ZR;
  bool in_OV;
  undefined4 in_cr14;
  
  if (in_NG) {
    coprocessor_loadlong(0xf,in_cr14,param_1 + 0xd0);
  }
  if (!in_OV) {
    param_2 = unaff_r7 ^ (param_3 >> 1 | param_3 << 0x1f);
  }
  if (!in_ZR && in_NG == in_OV) {
    func_0xfeb6c8ec(param_1,param_2);
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// === FUN_003a2d88 @ 0x003a2d88 (size=56) ===

/* WARNING: Control flow encountered bad instruction data */

void FUN_003a2d88(undefined1 *param_1,uint param_2,uint param_3)

{
  uint uVar1;
  uint unaff_r7;
  undefined4 unaff_r8;
  int unaff_r11;
  uint in_r12;
  int unaff_lr;
  char in_NG;
  bool in_ZR;
  bool in_CY;
  char in_OV;
  bool bVar2;
  undefined4 in_cr0;
  undefined4 in_cr1;
  
  if (in_CY) {
    coprocessor_store(2,in_cr0,unaff_r11 + 0x3fc);
  }
  if ((bool)in_NG) {
    coprocessor_loadlong(2,in_cr1,unaff_lr + 0x3b4);
  }
  if (!in_ZR) {
    unaff_r7 = (uint)param_1 & (param_3 >> 0x17 | param_3 << 9);
  }
  if (in_NG == in_OV) {
    in_CY = CARRY4((uint)param_1,in_r12);
    in_OV = SCARRY4((int)param_1,in_r12);
    in_NG = (int)(param_1 + in_r12) < 0;
    in_ZR = param_1 + in_r12 == (undefined1 *)0x0;
  }
  bVar2 = in_CY;
  if (!in_ZR && in_NG == in_OV) {
    uVar1 = param_2 >> 0x19 | param_2 << 7;
    bVar2 = uVar1 < unaff_r7 || unaff_r7 - uVar1 < (uint)in_CY;
    in_OV = SBORROW4(unaff_r7,uVar1) != SBORROW4(unaff_r7 - uVar1,(uint)!in_CY);
    unaff_r11 = unaff_r7 - (uVar1 + !in_CY);
    in_ZR = unaff_r11 == 0;
  }
  if (!bVar2 || in_ZR) {
    software_interrupt(0xa2fbf);
  }
  if (!(bool)in_OV) {
    *param_1 = (char)(param_1 + -0x1ed);
  }
  *(undefined4 *)(unaff_r11 + -0x21) = unaff_r8;
  FUN_00417164();
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// === FUN_003ab4e0 @ 0x003ab4e0 (size=20) ===

/* WARNING: Control flow encountered bad instruction data */

void FUN_003ab4e0(int param_1)

{
  int unaff_r11;
  bool in_NG;
  bool in_CY;
  undefined4 in_cr8;
  undefined4 in_cr15;
  
  if (in_CY) {
    coprocessor_store(0xf,in_cr15,unaff_r11 + 8);
  }
  if (in_NG) {
    coprocessor_loadlong(0xc,in_cr8,param_1 + 0x3b4);
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// === FUN_00417164 @ 0x00417164 (size=16) ===

/* WARNING: Control flow encountered bad instruction data */

void FUN_00417164(void)

{
  bool in_NG;
  undefined4 in_cr0;
  undefined4 in_cr3;
  undefined4 in_cr12;
  
  if (!in_NG) {
    coprocessor_function(7,0xb,7,in_cr3,in_cr0,in_cr12);
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// === FUN_00514520 @ 0x00514520 (size=48) ===

/* WARNING: Control flow encountered bad instruction data */

void FUN_00514520(int param_1,int param_2,undefined4 param_3,int param_4)

{
  code *pcVar1;
  int unaff_r6;
  char in_OV;
  undefined8 in_d19;
  undefined8 in_d23;
  
  if (param_2 == 0) {
    VectorTableLookup(0,0,4);
  }
  else {
    param_1 = unaff_r6 << 0xc;
    VectorShiftRightAccumulate(in_d19,in_d23,8);
    if (param_4 == 0) {
      if (in_OV != '\0') {
                    /* WARNING: Does not return */
        pcVar1 = (code *)software_udf(0xc359,0x514616);
        (*pcVar1)();
      }
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    param_4 = iRam00514578;
  }
  (**(code **)(param_4 + 0x74))(param_1);
  return;
}


// === FUN_00527e10 @ 0x00527e10 (size=8) ===

int FUN_00527e10(void)

{
  int unaff_r6;
  undefined8 in_d3;
  undefined8 in_d19;
  
  VectorHalvingSubtract(in_d19,in_d3,1,1);
  return unaff_r6 << 3;
}


// === FUN_00527e18 @ 0x00527e18 (size=20) ===

/* WARNING: Control flow encountered bad instruction data */

void FUN_00527e18(void)

{
  undefined8 unaff_d15;
  
  VectorPairwiseAddAccumulateLong(unaff_d15,1);
  FUN_00527e10();
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// === FUN_0054f77a @ 0x0054f77a (size=14) ===

/* WARNING: Control flow encountered bad instruction data */

void FUN_0054f77a(void)

{
  undefined8 unaff_d9;
  undefined8 in_d19;
  undefined8 in_d25;
  
  VectorBitwiseSelect(unaff_d9,in_d25,in_d19);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// === FUN_00561eec @ 0x00561eec (size=76) ===

/* WARNING: Control flow encountered bad instruction data */

void FUN_00561eec(void)

{
  int iVar1;
  undefined2 extraout_r2;
  int extraout_r3;
  int unaff_r4;
  undefined4 in_cr15;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  undefined8 extraout_d5;
  undefined8 unaff_d12;
  undefined8 in_d27;
  
  FUN_00662cf4();
  iVar1 = FUN_001abcfe(0x46,unaff_r4 << 0x1c);
  *(undefined2 *)(unaff_r4 + 8) = extraout_r2;
  if (*(int *)(iVar1 + 4) == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  VectorHalvingAdd(extraout_d5,in_d27,1,1);
  DAT_005622e9 = iVar1 >> 0xd;
  coprocessor_storelong(7,in_cr15,extraout_r3 + 1);
  VectorRoundHalvingAdd(unaff_d12,CONCAT44(extraout_s1,extraout_s0),1,1);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// === FUN_00561fc6 @ 0x00561fc6 (size=28) ===

undefined4 FUN_00561fc6(int param_1,int param_2,undefined4 param_3)

{
  undefined4 unaff_r4;
  undefined8 in_d2;
  undefined8 in_d3;
  
  VectorMax(in_d2,in_d3,4,1);
  FUN_00561eec(param_1,param_2 << 5,param_3,*(undefined4 *)(param_1 + 0x14));
  return unaff_r4;
}


// === FUN_00662cf4 @ 0x00662cf4 (size=4) ===

/* WARNING: Control flow encountered bad instruction data */

void FUN_00662cf4(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


